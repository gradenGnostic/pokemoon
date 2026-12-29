// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* g_fun_00299e9c_dataBase;
extern const uint8_t g_fun_00299e9c_lookupTable[0x120];
extern "C" uint32_t Auto_00299e9c(void* arg0) __asm__("Auto_00299e9c");
extern "C" uint32_t Auto_00299e9c(void* arg0) {
auto rd_u32le = [](const uint8_t* p) -> uint32_t {
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
};
auto wr_u32le = [](uint8_t* p, uint32_t v) -> void {
    p[0] = (uint8_t)(v & 0xFFu);
    p[1] = (uint8_t)((v >> 8) & 0xFFu);
    p[2] = (uint8_t)((v >> 16) & 0xFFu);
    p[3] = (uint8_t)((v >> 24) & 0xFFu);
};
uint8_t* self = (uint8_t*)arg0;
const uint8_t* in = self + 0x10;
uint8_t type = in[0];
uint32_t index = 0;
if (type == 5u || type == 6u) {
    uint32_t bit0 = rd_u32le(in + 4) & 1u;
    uint8_t sub = in[2];
    if (sub == 0u) {
        index = (bit0 != 0u) ? 0x19u : 0x18u;
    } else if (sub == 1u) {
        index = (bit0 != 0u) ? 0x1Bu : 0x1Au;
    } else if (sub == 2u) {
        index = (bit0 != 0u) ? 0x1Du : 0x1Cu;
    } else {
        index = 0u;
    }
} else {
    uint32_t flag = (in[1] != 0u) ? 1u : 0u;
    uint32_t bit1 = (rd_u32le(in + 4) & 2u) >> 1;
    index = 0u;
    for (uint32_t i = 0u; i < 0x18u; ++i) {
        const uint8_t* e = g_fun_00299e9c_lookupTable + i * 12u;
        uint32_t eType = rd_u32le(e + 0);
        if ((uint32_t)type != eType) continue;
        uint32_t eFlag = rd_u32le(e + 4);
        if (flag != eFlag) continue;
        uint32_t eBit = (uint32_t)e[8];
        if (eBit != bit1) continue;
        index = i;
        break;
    }
}
uint8_t* base = g_fun_00299e9c_dataBase;
const uint8_t* rec = base + index * 12u;
uint32_t v0 = rd_u32le(rec + 0x34);
uint32_t v1 = rd_u32le(rec + 0x38);
wr_u32le(self + 4, v0);
wr_u32le(self + 8, v1);
self[0xC] = 1u;
return v1;
}
