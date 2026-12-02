// Export decompiler C and an address index for a pinned Darklords Rising executable.
// @category Warlords
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.mem.MemoryBlock;
import ghidra.program.model.symbol.SourceType;
import java.io.*;
import java.nio.charset.StandardCharsets;
import java.nio.file.*;
import java.security.MessageDigest;
import java.util.HexFormat;
import java.util.Locale;
import java.util.Map;

public class ExportRetailCode extends GhidraScript {
    private static final String RETAIL_100 = "98360374aef42ce6542c824f9f8d9f2a9a0d30784d5f2cfe99085bf3f90189bb";
    private static final String RETAIL_102 = "5b22563b90fdaf539f8889e4b7a02dd1c221ae746e7addba7780baedd3446824";

    // These are the eight Smacker ordinal imports in Darklord.exe. The names are
    // exported by src/smacksdk/SMACKW32.DLL in the original donation.
    private static final Map<String,String> SMACK_IMPORTS = Map.of(
        "Ordinal_14", "_SmackOpen@12", "Ordinal_18", "_SmackClose@4",
        "Ordinal_19", "_SmackDoFrame@4", "Ordinal_21", "_SmackNextFrame@4",
        "Ordinal_23", "_SmackToBuffer@28", "Ordinal_28", "_SmackToBufferRect@8",
        "Ordinal_32", "_SmackWait@4", "Ordinal_38", "_SmackSoundUseDirectSound@4");

    private static String field(String value) {
        return value == null ? "" : value.replaceAll("[\\t\\r\\n]+", " ").trim();
    }

    @Override
    public void run() throws Exception {
        String hash = currentProgram.getExecutableSHA256().toLowerCase(Locale.ROOT);
        if (!hash.equals(RETAIL_100) && !hash.equals(RETAIL_102)) {
            throw new IOException("Unrecognized retail executable: " + hash);
        }
        String version = hash.equals(RETAIL_100) ? "1.00" : "1.02";
        Path output = Path.of(getScriptArgs()[0]);
        Path names = Path.of(getScriptArgs()[1]);
        Files.createDirectories(output);
        if (Files.exists(output.resolve("functions.tsv"))) {
            throw new IOException("Use an empty output directory: " + output);
        }
        var externals = currentProgram.getExternalManager();
        for (String library : externals.getExternalLibraryNames()) {
            if (!library.equalsIgnoreCase("SMACKW32.DLL")) continue;
            var locations = externals.getExternalLocations(library);
            while (locations.hasNext()) {
                var location = locations.next();
                String name = SMACK_IMPORTS.get(location.getLabel());
                if (name != null) location.getSymbol().setName(name, SourceType.IMPORTED);
            }
        }
        // Each address here has been independently matched against the donated C++
        // or named in the retail behavior tests. All other names come from analysis.
        var symbolRows = Files.readAllLines(names);
        for (String row : symbolRows.subList(1, symbolRows.size())) {
            String[] cells = row.split("\t", -1);
            String address = cells[version.equals("1.00") ? 0 : 1];
            if (address.isEmpty()) continue;
            Address entry = toAddr(Long.parseLong(address, 16));
            Function matched = getFunctionAt(entry);
            if (matched == null && getFunctionContaining(entry) == null) {
                matched = createFunction(entry, null);
            }
            if (matched == null) throw new IOException("Expected a function entry at " + entry);
            // A local forwarding routine can inherit the namespace of the DLL it calls.
            // Give the local procedure its source name while keeping the import intact.
            matched.setName(cells[2], SourceType.USER_DEFINED);
            if (!matched.getParentNamespace().isGlobal()) {
                matched.setParentNamespace(currentProgram.getGlobalNamespace());
            }
        }
        var decompiler = new DecompInterface();
        int functions = 0, recovered = 0, warnings = 0, thunks = 0;
        AddressSet bodies = new AddressSet();
        AddressSet instructions = new AddressSet();
        AddressSet executable = new AddressSet();
        for (MemoryBlock block : currentProgram.getMemory().getBlocks()) {
            if (block.isExecute() && block.isInitialized()) executable.add(block.getStart(), block.getEnd());
        }
        for (Instruction i : currentProgram.getListing().getInstructions(executable, true)) {
            instructions.add(i.getMinAddress(), i.getMaxAddress());
        }
        long bucket = -1;
        String filename = "";
        int line = 0;
        BufferedWriter listing = null;
        try (BufferedWriter index = Files.newBufferedWriter(output.resolve("functions.tsv"))) {
            if (!decompiler.openProgram(currentProgram)) throw new IOException(decompiler.getLastMessage());
            index.write("entry\tname\tbody_ranges\tbody_bytes\tbody_sha256\tthunk\tstatus\tlisting\tline\tmessage\n");
            MessageDigest digest = MessageDigest.getInstance("SHA-256");
            for (Function f : currentProgram.getFunctionManager().getFunctions(true)) {
                monitor.checkCancelled();
                long entry = f.getEntryPoint().getOffset();
                if (bucket != (entry >>> 16)) {
                    if (listing != null) listing.close();
                    bucket = entry >>> 16;
                    filename = String.format("%08x.c", bucket << 16);
                    listing = Files.newBufferedWriter(output.resolve(filename), StandardCharsets.UTF_8);
                    listing.write("/* Ghidra decompiler listing, Darklords Rising " + version +
                        ". Function names and types may be inferred. See functions.tsv. */\n");
                    line = 2;
                }
                StringBuilder ranges = new StringBuilder();
                for (AddressRange range : f.getBody().getAddressRanges()) {
                    if (ranges.length() != 0) ranges.append(',');
                    ranges.append(range.getMinAddress()).append('-').append(range.getMaxAddress());
                    byte[] bytes = new byte[Math.toIntExact(range.getLength())];
                    if (currentProgram.getMemory().getBytes(range.getMinAddress(), bytes) != bytes.length) {
                        throw new IOException("Short read at " + range.getMinAddress());
                    }
                    digest.update(bytes);
                }
                bodies.add(f.getBody());
                String bodyHash = HexFormat.of().formatHex(digest.digest());
                DecompileResults result = decompiler.decompileFunction(f, 75, monitor);
                String message = field(result.getErrorMessage());
                boolean ok = result.decompileCompleted() && result.getDecompiledFunction() != null;
                if (!ok && !monitor.isCancelled()) {
                    result = decompiler.decompileFunction(f, 240, monitor);
                    message = field(result.getErrorMessage());
                    ok = result.decompileCompleted() && result.getDecompiledFunction() != null;
                }
                String status = ok ? "decompiled" : "failed";
                String code = ok ? result.getDecompiledFunction().getC().strip() + "\n" : "";
                if (ok && (code.contains("WARNING:") || !message.isEmpty())) warnings++;
                String name = field(f.getName(true));
                index.write(String.join("\t", f.getEntryPoint().toString(), name, ranges.toString(),
                    Long.toString(f.getBody().getNumAddresses()), bodyHash, Boolean.toString(f.isThunk()),
                    status, filename, Integer.toString(line), message) + "\n");
                String block = String.format("/* %s | %s | %s */\n", f.getEntryPoint(),
                    name.replace("*/","* /"), status) + code + "\n";
                listing.write(block);
                line += Math.toIntExact(block.chars().filter(c -> c == '\n').count());
                functions++;
                if (ok) recovered++;
                if (f.isThunk()) thunks++;
                if (functions % 500 == 0) println("Exported " + functions + " functions");
            }
        } finally {
            if (listing != null) listing.close();
            decompiler.dispose();
        }
        try (BufferedWriter gaps = Files.newBufferedWriter(output.resolve("unassigned-instructions.tsv"));
             BufferedWriter asm = Files.newBufferedWriter(output.resolve("unassigned.asm"))) {
            gaps.write("start\tend\tbytes\n");
            AddressSet remaining = instructions.subtract(bodies);
            asm.write("; Ghidra listing of recognized instructions outside recovered functions.\n");
            for (AddressRange r : remaining.getAddressRanges()) {
                gaps.write(r.getMinAddress() + "\t" + r.getMaxAddress() + "\t" + r.getLength() + "\n");
                AddressSet extent = new AddressSet(r.getMinAddress(), r.getMaxAddress());
                for (Instruction i : currentProgram.getListing().getInstructions(extent, true)) {
                    asm.write(i.getMinAddress() + "  " + HexFormat.of().formatHex(i.getBytes()) +
                        "  " + i.toString() + "\n");
                }
            }
        }
        Files.writeString(output.resolve("summary.txt"),
            "Darklords Rising " + version + "\nExecutable SHA-256: " + hash +
            "\nIdentified internal functions: " + functions + "\nDecompiler outputs: " + recovered +
            "\nFailed functions: " + (functions - recovered) + "\nOutputs with warnings: " + warnings +
            "\nThunks included: " + thunks + "\nExecutable mapped bytes: " + executable.getNumAddresses() +
            "\nRecognized instruction bytes: " + instructions.getNumAddresses() +
            "\nInstruction bytes in function bodies: " + instructions.intersect(bodies).getNumAddresses() + "\n");
        println("Exported " + recovered + " of " + functions + " recognized functions for " + version);
    }
}
