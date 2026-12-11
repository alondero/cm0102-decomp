// Export function body address ranges and defined-data ranges (analysis evidence).
// Run read-only against the project that produced the pinned functions.tsv:
//   analyzeHeadless PROJECT_DIR cm0102 -process cm0102.exe -noanalysis -readOnly
//     -scriptPath scripts/ghidra -postScript ExportBodyRanges.java OUT_DIR FUNCTIONS_TSV_SHA256
// Each file starts with a provenance line (target SHA-256 from the program, SHA-256 of the pinned
// functions.tsv); the lift treats an export without a matching line as unavailable.
// Addresses are virtual addresses (VA); ranges are half-open [start, end).
// @category CM0102
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import java.io.*;
import java.nio.charset.StandardCharsets;
import java.nio.file.*;

public class ExportBodyRanges extends GhidraScript {
    private PrintWriter writer(Path root, String name) throws Exception {
        return new PrintWriter(Files.newBufferedWriter(root.resolve(name), StandardCharsets.UTF_8));
    }
    private static String hex(long v) { return String.format("%08x", v); }

    public void run() throws Exception {
        Path root = Paths.get(getScriptArgs()[0]);
        String header = "# target_sha256=" + currentProgram.getExecutableSHA256().toLowerCase()
            + " functions_tsv_sha256=" + getScriptArgs()[1].toLowerCase();
        Files.createDirectories(root);
        try (PrintWriter out = writer(root, "function-bodies.tsv")) {
            out.println(header);
            out.println("entry_va\tbody_bytes\tranges");
            for (Function f : currentProgram.getFunctionManager().getFunctions(true)) {
                StringBuilder sb = new StringBuilder();
                for (AddressRange r : f.getBody().getAddressRanges()) {
                    if (sb.length() > 0) sb.append(',');
                    sb.append(hex(r.getMinAddress().getOffset())).append('-').append(hex(r.getMaxAddress().getOffset() + 1));
                }
                out.printf("%s\t%d\t%s%n", hex(f.getEntryPoint().getOffset()), f.getBody().getNumAddresses(), sb);
            }
        }
        try (PrintWriter out = writer(root, "defined-data.tsv")) {
            out.println(header);
            out.println("start_va\tend_va");
            long start = -1, end = -1;
            for (Data d : currentProgram.getListing().getDefinedData(true)) {
                if (!d.isDefined()) continue;
                long s = d.getMinAddress().getOffset(), e = d.getMaxAddress().getOffset() + 1;
                if (s <= end && start >= 0) { if (e > end) end = e; continue; }
                if (start >= 0) out.println(hex(start) + "\t" + hex(end));
                start = s; end = e;
            }
            if (start >= 0) out.println(hex(start) + "\t" + hex(end));
        }
    }
}
