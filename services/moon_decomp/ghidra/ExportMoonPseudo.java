// Ghidra headless script: export cached decompiler pseudocode for Moon addresses.
// Usage: -postScript ExportMoonPseudo.java <addresses.txt> <cache_dir>
// @category MoonDecomp
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.app.decompiler.DecompileResults;
import ghidra.program.model.address.Address;
import ghidra.program.model.address.AddressSet;
import ghidra.program.model.listing.Function;
import ghidra.program.model.symbol.SourceType;
import java.io.*;
import java.nio.file.*;
import java.util.*;

public class ExportMoonPseudo extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length < 2) { println("usage: addresses.txt cache_dir"); return; }
        Path addresses = Paths.get(args[0]);
        Path cacheDir = Paths.get(args[1]);
        Files.createDirectories(cacheDir);
        DecompInterface ifc = new DecompInterface();
        ifc.toggleCCode(true);
        ifc.toggleSyntaxTree(true);
        if (!ifc.openProgram(currentProgram)) {
            println("decompiler open failed: " + ifc.getLastMessage());
            return;
        }
        List<String> lines = Files.readAllLines(addresses);
        int ok = 0, failed = 0;
        for (String raw : lines) {
            String line = raw.trim();
            if (line.isEmpty() || line.startsWith("#")) continue;
            String[] parts = line.split("\\s+");
            String addrText = parts[0].startsWith("0x") ? parts[0].substring(2) : parts[0];
            long size = 0;
            if (parts.length > 2) {
                try { size = Long.parseLong(parts[2]); } catch (Exception ignored) {}
            }
            String name = parts.length > 1 ? parts[1] : ("FUN_" + addrText);
            if (name.isEmpty() || !name.matches("[A-Za-z0-9_.$@?]+")) name = "FUN_" + addrText;
            String mode = parts.length > 3 ? parts[parts.length - 1].toLowerCase() : "arm";
            try {
                Address a = toAddr(addrText);
                Function f = getFunctionAt(a);
                if (f == null) {
                    Address end = size > 0 ? a.add(size - 1) : a;
                    try {
                        ghidra.program.model.lang.Register tmode = currentProgram.getProgramContext().getRegister("TMode");
                        if (tmode != null) {
                            currentProgram.getProgramContext().setValue(tmode, a, end,
                                mode.startsWith("thumb") ? java.math.BigInteger.ONE : java.math.BigInteger.ZERO);
                        }
                    } catch (Exception e) {
                        println("TMode set failed for " + addrText + ": " + e);
                    }
                    DisassembleCommand dis = new DisassembleCommand(a, new AddressSet(a, end), true);
                    dis.applyTo(currentProgram, monitor);
                    try { f = createFunction(a, name); } catch (Exception e) { f = null; }
                    if (f == null) {
                        try { createFunction(a, null); } catch (Exception e) {}
                        f = getFunctionAt(a);
                    }
                }
                String signature = f != null ? f.getPrototypeString(false, false) : "";
                String code = "";
                if (f != null) {
                    DecompileResults res = ifc.decompileFunction(f, 60, monitor);
                    if (res != null && res.decompileCompleted()) code = res.getDecompiledFunction().getC();
                    else code = "// decompile failed: " + (res != null ? res.getErrorMessage() : "null");
                } else {
                    code = "// no function at " + addrText;
                }
                String json = "{\n  \"address\": \"0x" + String.format("%08X", Long.parseLong(addrText, 16)) + "\",\n"
                    + "  \"signature\": " + js(signature) + ",\n"
                    + "  \"decompiled\": " + js(code) + "\n}\n";
                Files.writeString(cacheDir.resolve(String.format("%08x.json", Long.parseLong(addrText, 16))), json);
                ok++;
            } catch (Exception e) {
                failed++;
                println("failed " + line + ": " + e);
            }
        }
        ifc.dispose();
        println("MOON_GHIDRA_EXPORT ok=" + ok + " failed=" + failed);
    }
    static String js(String s) {
        StringBuilder b = new StringBuilder("\"");
        for (int i = 0; i < s.length(); i++) {
            char c = s.charAt(i);
            switch (c) {
                case '\\': b.append("\\\\"); break;
                case '"': b.append("\\\""); break;
                case '\n': b.append("\\n"); break;
                case '\r': b.append("\\r"); break;
                case '\t': b.append("\\t"); break;
                default:
                    if (c < 0x20) b.append(String.format("\\u%04x", (int)c));
                    else b.append(c);
            }
        }
        return b.append("\"").toString();
    }
}
