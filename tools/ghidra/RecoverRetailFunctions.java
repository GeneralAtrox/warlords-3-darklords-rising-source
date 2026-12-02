// Recognize additional functions among already decoded x86 instructions in the retail games.
// @category Warlords
import ghidra.app.cmd.function.CreateFunctionCmd;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.mem.MemoryBlock;
import ghidra.program.model.reloc.Relocation;
import ghidra.program.model.symbol.*;
import java.util.*;

public class RecoverRetailFunctions extends GhidraScript {
    private static final Set<String> RETAIL = Set.of(
        "98360374aef42ce6542c824f9f8d9f2a9a0d30784d5f2cfe99085bf3f90189bb",
        "df8868f9b8f667cac5cb17cecf558930717fce3049104412085b3504cba31243",
        "5b22563b90fdaf539f8889e4b7a02dd1c221ae746e7addba7780baedd3446824");

    private boolean prologue(Instruction first) {
        if (first.getNumOperands() == 0) return false;
        String op = first.getMnemonicString();
        String a = first.getDefaultOperandRepresentation(0);
        if (op.equals("PUSH")) return Set.of("EBP", "ESI", "EDI", "EBX").contains(a);
        if (op.equals("SUB")) return a.equals("ESP");
        if (first.getNumOperands() > 1 && Set.of("MOV", "MOVZX", "MOVSX").contains(op)) {
            return first.getDefaultOperandRepresentation(1).contains("[ESP +");
        }
        return false;
    }

    private boolean returnInstruction(Instruction i) {
        return i.getMnemonicString().startsWith("RET");
    }

    private boolean paddedEntry(Address address) throws Exception {
        if ((address.getOffset() & 15) != 0) return false;
        Address p = address.previous();
        // This MSVC build aligns entries with INT3. Also require a real transfer before the padding.
        MemoryBlock block = currentProgram.getMemory().getBlock(address);
        if (!block.contains(p) || currentProgram.getMemory().getByte(p) != (byte) 0xcc) return false;
        do { p = p.previous(); }
        while (block.contains(p) && currentProgram.getMemory().getByte(p) == (byte) 0xcc);
        if (!block.contains(p)) return false;
        Instruction prev = getInstructionContaining(p);
        return prev != null && prev.getMaxAddress().equals(p) &&
            (returnInstruction(prev) || prev.getMnemonicString().equals("JMP"));
    }

    private boolean closedBody(AddressSetView body) {
        boolean exit = false;
        for (Instruction i : currentProgram.getListing().getInstructions(body, true)) {
            Address a = i.getMinAddress();
            Address from = i.getFallFrom();
            if (from != null && !body.contains(from)) return false;
            for (Reference ref : currentProgram.getReferenceManager().getReferencesTo(a)) {
                if (ref.getReferenceType().isJump() && !body.contains(ref.getFromAddress())) return false;
            }
            Address next = i.getFallThrough();
            if (next != null && !body.contains(next)) return false;
            if (returnInstruction(i)) exit = true;
            if (i.getFlowType().isJump()) {
                Address[] targets = i.getFlows();
                if (targets.length == 0) return false;
                for (Address target : targets) {
                    if (!body.contains(target)) {
                        if (getFunctionAt(target) == null) return false;
                        exit = true; // Tail transfer to an existing routine.
                    }
                }
            }
        }
        return exit;
    }

    @Override
    public void run() throws Exception {
        if (!RETAIL.contains(currentProgram.getExecutableSHA256().toLowerCase(Locale.ROOT))) {
            throw new IllegalArgumentException("Expected a documented DLR 1.00, 1.01 or US 1.02 executable");
        }
        Listing listing = currentProgram.getListing();
        FunctionManager functions = currentProgram.getFunctionManager();
        MemoryBlock text = currentProgram.getMemory().getBlock(".text");
        AddressSet unclaimed = new AddressSet();
        for (Instruction i : listing.getInstructions(new AddressSet(text.getStart(), text.getEnd()), true)) {
            unclaimed.add(i.getMinAddress(), i.getMaxAddress());
        }
        for (Function f : functions.getFunctions(true)) unclaimed.delete(f.getBody());

        // First accept direct calls. Then consider actual relocated code pointers and finally
        // conventional stack prologues at aligned starts preceded by a completed routine.
        Set<Address> calls = new TreeSet<>(), pointers = new TreeSet<>(), aligned = new TreeSet<>();
        var refs = currentProgram.getReferenceManager();
        for (Address dest : refs.getReferenceDestinationIterator(unclaimed, true)) {
            for (Reference ref : refs.getReferencesTo(dest)) {
                Instruction caller = getInstructionAt(ref.getFromAddress());
                if (ref.getReferenceType().isCall() && caller != null &&
                    caller.getFlowType().isCall() && !caller.getFlowType().isComputed()) calls.add(dest);
            }
        }
        var relocations = currentProgram.getRelocationTable().getRelocations();
        while (relocations.hasNext()) {
            Relocation reloc = relocations.next();
            if (reloc.getType() != 3) continue; // IMAGE_REL_BASED_HIGHLOW, an actual 32-bit VA.
            Address src = reloc.getAddress();
            Address dest = toAddr(Integer.toUnsignedLong(currentProgram.getMemory().getInt(src)));
            if (!unclaimed.contains(dest) || (dest.getOffset() & 15) != 0) continue;
            MemoryBlock block = currentProgram.getMemory().getBlock(src);
            if (block == null) continue;
            if (Set.of(".data", ".rdata").contains(block.getName()) && (src.getOffset() & 3) == 0) {
                pointers.add(dest);
            } else if (block.equals(text)) {
                Instruction use = getInstructionContaining(src);
                if (use != null && Set.of("PUSH", "MOV", "LEA").contains(use.getMnemonicString())) {
                    pointers.add(dest);
                }
            }
        }
        for (AddressRange gap : unclaimed.getAddressRanges()) {
            Address entry = gap.getMinAddress();
            Instruction first = getInstructionAt(entry);
            if (first != null && paddedEntry(entry) && prologue(first)) aligned.add(entry);
        }

        AddressSet anchors = new AddressSet();
        for (Address a : calls) anchors.add(a);
        for (Address a : pointers) anchors.add(a);
        for (var group : List.of(calls, pointers, aligned)) {
            int added = 0;
            long bytes = 0;
            for (Address entry : group) {
                monitor.checkCancelled();
                Instruction first = getInstructionAt(entry);
                if (first == null || !unclaimed.contains(entry)) continue;
                if (group == pointers && !prologue(first) && !paddedEntry(entry)) continue;
                AddressSetView body = CreateFunctionCmd.getFunctionBody(currentProgram, entry, monitor);
                if (!unclaimed.contains(body) || !body.getMinAddress().equals(entry)) continue;
                AddressSet interiorAnchors = anchors.intersect(body);
                interiorAnchors.delete(entry, entry);
                if (!interiorAnchors.isEmpty() || !closedBody(body)) continue;
                functions.createFunction(null, entry, body, SourceType.DEFAULT);
                unclaimed.delete(body);
                added++;
                bytes += body.getNumAddresses();
            }
            String why = group == calls ? "direct calls" : group == pointers ? "relocated pointers" : "aligned prologues";
            println("Recovered " + added + " functions (" + bytes + " bytes) from " + why);
        }
    }
}
