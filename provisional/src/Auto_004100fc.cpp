// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_004100fc(void* arg0) __asm__("Auto_004100fc");
extern "C" void Auto_004100fc(void* arg0) {
auto load_u32 = [](const uint8_t* a) -> uint32_t {
    return (uint32_t)a[0] | ((uint32_t)a[1] << 8) | ((uint32_t)a[2] << 16) | ((uint32_t)a[3] << 24);
};
uint8_t* p = (uint8_t*)arg0;
uint32_t count = load_u32(p + 0x764);
uint32_t i = 0;
if (count != 0) {
    do {
        uint32_t w1 = load_u32(p + 0x464 + i * 8);
        uint32_t w2 = load_u32(p + 0x464 + i * 8 + 4);
        uint32_t idx = w1 >> 24;
        uint32_t sub = w2 >> 27;
        if (idx >= 0x10u || sub >= 6u) {
            return;
        }
        uint8_t* obj = (uint8_t*)(uintptr_t)load_u32(p + 4);
        uint8_t* base = (uint8_t*)(uintptr_t)load_u32(obj + 0xE8);
        uint8_t* e = base + idx * 0x2B0u + 0x1CCu + sub * 4u;
        int32_t rv = (int32_t)e[0x19];
        int32_t gv = (int32_t)e[0x1A];
        int32_t bv = (int32_t)e[0x1B];
        int32_t av = (int32_t)e[0x1C];
        uint32_t dr = w2 & 0xFFu;
        uint32_t dg = (w2 >> 8) & 0xFFu;
        uint32_t db = (w2 >> 16) & 0xFFu;
        if ((w2 & 0x01000000u) != 0) {
            rv = (int32_t)e[0x19] - (int32_t)dr;
        } else {
            rv = (int32_t)e[0x19] + (int32_t)dr;
        }
        if ((w2 & 0x02000000u) != 0) {
            gv = (int32_t)e[0x1A] - (int32_t)dg;
        } else {
            gv = (int32_t)e[0x1A] + (int32_t)dg;
        }
        if ((w2 & 0x04000000u) != 0) {
            bv = (int32_t)e[0x1B] - (int32_t)db;
        } else {
            bv = (int32_t)e[0x1B] + (int32_t)db;
        }
        if (rv < 0) rv = 0; else if (rv > 255) rv = 255;
        if (gv < 0) gv = 0; else if (gv > 255) gv = 255;
        if (bv < 0) bv = 0; else if (bv > 255) bv = 255;
        if (av < 0) av = 0; else if (av > 255) av = 255;
        e[0x19] = (uint8_t)rv;
        e[0x1A] = (uint8_t)gv;
        e[0x1B] = (uint8_t)bv;
        e[0x1C] = (uint8_t)av;
        i = i + 1;
        count = load_u32(p + 0x764);
    } while (count > i);
}
}
