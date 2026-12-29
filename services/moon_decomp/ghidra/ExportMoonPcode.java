// Ghidra headless script: export raw P-code ops and available decompiler C.
// Usage: -postScript ExportMoonPcode.java <addresses.txt> <cache_dir>
// @category MoonDecomp
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.address.AddressSet;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.Instruction;
import ghidra.program.model.pcode.PcodeOp;
import ghidra.program.model.pcode.Varnode;
import java.io.*;
import java.nio.file.*;

public class ExportMoonPcode extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length < 2) { println("usage: addresses.txt cache_dir"); return; }
        Path addresses = Paths.get(args[0]);
        Path cacheDir = Paths.get(args[1]);
        Files.createDirectories(cacheDir);
        int ok = 0, failed = 0;
        for (String raw : Files.readAllLines(addresses)) {
            String line = raw.trim();
            if (line.isEmpty() || line.startsWith("#")) continue;
            String[] parts = line.split("\\s+");
            String addrText = parts[0].startsWith("0x") ? parts[0].substring(2) : parts[0];
            try {
                Address a = toAddr(addrText);
                Instruction ins = getInstructionAt(a);
                if (ins == null) {
                    Address end = a.add(3);
                    AddressSet set = new AddressSet(a, end);
                    new ghidra.app.cmd.disassemble.DisassembleCommand(a, set, true)
                        .applyTo(currentProgram, monitor);
                    ins = getInstructionAt(a);
                }
                Function f = getFunctionAt(a);
                String sig = f != null ? f.getPrototypeString(false, false) : "";
                StringBuilder pc = new StringBuilder("[");
                int count = 0;
                Instruction cur = ins;
                for (int n = 0; cur != null && n < 256 && cur.getAddress().compareTo(a.add(1024)) < 0; n++) {
                    for (PcodeOp op : cur.getPcode()) {
                        if (count++ > 0) pc.append(",");
                        pc.append("{\"at\":\"").append(cur.getAddress()).append("\",")
                          .append("\"op\":\"").append(PcodeOp.getMnemonic(op.getOpcode())).append("\",")
                          .append("\"out\":").append(vn(op.getOutput())).append(",\"in\":[");
                        Varnode[] inputs = op.getInputs();
                        for (int i = 0; i < inputs.length; i++) {
                            if (i > 0) pc.append(",");
                            pc.append(vn(inputs[i]));
                        }
                        pc.append("]}");
                    }
                    cur = cur.getNext();
                }
                pc.append("]");
                String json = "{\n \"address\":\"0x" + String.format("%08X", Long.parseLong(addrText, 16))
                    + "\",\n \"signature\":" + js(sig) + ",\n \"pcode\":" + pc + "\n}\n";
                Files.writeString(cacheDir.resolve(String.format("%08x.json", Long.parseLong(addrText, 16))), json);
                ok++;
            } catch (Exception e) {
                failed++;
                println("failed " + line + ": " + e);
            }
        }
        println("MOON_GHIDRA_PCODE_EXPORT ok=" + ok + " failed=" + failed);
    }
    static String vn(Varnode v) {
        if (v == null) return "null";
        String kind = v.isRegister() ? "reg" : (v.isConstant() ? "const" : "mem");
        String name = v.isRegister() && v.getRegister() != null ? v.getRegister().getName()
            : (v.isAddress() ? v.getAddress().toString() : v.toString());
        return "{\"kind\":\"" + kind + "\",\"name\":" + js(name) + ",\"size\":" + v.getSize()
            + ",\"offset\":" + v.getOffset() + "}";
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
