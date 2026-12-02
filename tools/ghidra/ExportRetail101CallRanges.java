// Export the function ownership and independently hash every decoded instruction of retail 1.01.
// @category Warlords
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.mem.MemoryBlock;
import java.io.BufferedWriter;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.nio.charset.StandardCharsets;
import java.nio.file.*;
import java.security.MessageDigest;
import java.util.HexFormat;
import java.util.StringJoiner;

public class ExportRetail101CallRanges extends GhidraScript {
    private void writeRanges(BufferedWriter out, String entry, AddressSetView ranges) throws Exception {
        StringJoiner spans = new StringJoiner(",");
        MessageDigest hash = MessageDigest.getInstance("SHA-256");
        for (AddressRange range : ranges) {
            spans.add(range.getMinAddress() + "-" + range.getMaxAddress());
            byte[] bytes = new byte[Math.toIntExact(range.getLength())];
            if (currentProgram.getMemory().getBytes(range.getMinAddress(), bytes) != bytes.length) {
                throw new IllegalStateException("Incomplete range at " + range.getMinAddress());
            }
            hash.update(bytes);
        }
        out.write(entry + "\t" + spans + "\t" + ranges.getNumAddresses() +
                  "\t" + HexFormat.of().formatHex(hash.digest()) + "\n");
    }

    @Override
    public void run() throws Exception {
        if (!currentProgram.getExecutableSHA256().equalsIgnoreCase(
                "df8868f9b8f667cac5cb17cecf558930717fce3049104412085b3504cba31243")) {
            throw new IllegalArgumentException("Expected the recovered English retail 1.01 executable");
        }
        AddressSet executable = new AddressSet();
        for (MemoryBlock block : currentProgram.getMemory().getBlocks()) {
            if (block.isExecute() && block.isInitialized()) executable.add(block.getStart(), block.getEnd());
        }
        MessageDigest boundaries = MessageDigest.getInstance("SHA-256");
        ByteBuffer record = ByteBuffer.allocate(6).order(ByteOrder.LITTLE_ENDIAN);
        AddressSet instructions = new AddressSet();
        int count = 0;
        for (Instruction i : currentProgram.getListing().getInstructions(executable, true)) {
            monitor.checkCancelled();
            String op = i.getMnemonicString();
            int kind = op.equals("CALL") ? 1 : op.equals("JMP") ? 2 :
                (op.startsWith("J") || op.startsWith("LOOP")) ? 3 : 0;
            record.clear();
            record.putInt((int)i.getAddress().getOffset()).put((byte)i.getLength()).put((byte)kind);
            boundaries.update(record.array());
            instructions.add(i.getMinAddress(), i.getMaxAddress());
            count++;
        }
        AddressSet owned = new AddressSet();
        try (BufferedWriter out = Files.newBufferedWriter(Path.of(getScriptArgs()[0]), StandardCharsets.UTF_8)) {
            out.write("entry\tbody_ranges\tbody_bytes\tbody_sha256\n");
            for (Function f : currentProgram.getFunctionManager().getFunctions(true)) {
                monitor.checkCancelled();
                Address entry = f.getEntryPoint();
                if (!executable.contains(entry)) throw new IllegalStateException("Unexpected entry " + entry);
                AddressSet body = instructions.intersect(f.getBody());
                if (!body.contains(entry) || owned.intersects(body)) {
                    throw new IllegalStateException("Unrecognized or overlapping function at " + entry);
                }
                writeRanges(out, entry.toString(), body);
                owned.add(body);
            }
            for (AddressRange gap : instructions.subtract(owned)) {
                writeRanges(out, "", new AddressSet(gap.getMinAddress(), gap.getMaxAddress()));
            }
        }
        println(count + " instructions, " + instructions.getNumAddresses() + " bytes, boundary SHA-256 " +
                HexFormat.of().formatHex(boundaries.digest()));
    }
}
