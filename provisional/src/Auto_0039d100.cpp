// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_0039d1f0;
extern "C" void Auto_0039d100(void* arg0) __asm__("Auto_0039d100");
extern "C" void Auto_0039d100(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
uint32_t v = *(uint32_t*)(base + 0xC8);
uint32_t t = (4u & ~v);
if (t == 0) return;
uint32_t r5 = g_0039d1f0;
for (int32_t i = 0; i <= 5; i++) {
    uint8_t* e = *(uint8_t**)(base + (i * 4) + 0x338);
    if (e != 0 && *(uint32_t*)(e + 0x4C) != 0) {
        ((void (*)(void*, void*))(uintptr_t)0x004170E4u)(*(void**)(base + 0xF8), base + 0x3A4);
        uint32_t v310 = *(uint32_t*)(base + 0x310);
        *(uint32_t*)(base + 0x30C) = v310;
        *(uint32_t*)(base + 0x318) = *(uint32_t*)(base + 0x31C);
        *(uint32_t*)(base + 0x320) = *(uint32_t*)(base + 0x32C);
        *(uint32_t*)(base + 0x324) = *(uint32_t*)(base + 0x330);
        *(uint32_t*)(base + 0x328) = *(uint32_t*)(base + 0x334);
        if (v310 != r5) *(uint32_t*)(base + 0x314) = v310;
        return;
    }
}
for (int32_t i = 0; i <= 1; i++) {
    uint8_t* e = *(uint8_t**)(base + (i * 4) + 0x380);
    if (e != 0 && *(uint32_t*)(e + 0x4C) != 0) {
        ((void (*)(void*, void*))(uintptr_t)0x004170E4u)(*(void**)(base + 0xF8), base + 0x3A4);
        uint32_t v310 = *(uint32_t*)(base + 0x310);
        *(uint32_t*)(base + 0x30C) = v310;
        *(uint32_t*)(base + 0x318) = *(uint32_t*)(base + 0x31C);
        *(uint32_t*)(base + 0x320) = *(uint32_t*)(base + 0x32C);
        *(uint32_t*)(base + 0x324) = *(uint32_t*)(base + 0x330);
        *(uint32_t*)(base + 0x328) = *(uint32_t*)(base + 0x334);
        if (v310 != r5) *(uint32_t*)(base + 0x314) = v310;
        return;
    }
}
}
