// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_00299e28_global[];
extern void FUN_0010e7b4(void*, uint32_t, uint32_t);
extern "C" void Auto_00299e28(void* arg0) __asm__("Auto_00299e28");
extern "C" void Auto_00299e28(void* arg0) {
uint8_t* g = g_00299e28_global;
*reinterpret_cast<uint32_t*>(g + 0x04) = 0;
uint32_t r1 = *reinterpret_cast<uint32_t*>(g + 0x18);
uint8_t* r0 = *reinterpret_cast<uint8_t**>((uint8_t*)arg0 + 0x150);
if (r1 == 0) r0 = *reinterpret_cast<uint8_t**>(r0 + 0xf8);
else r0 = *reinterpret_cast<uint8_t**>(r0 + 0xfc);
r0 += 0x810;
uint32_t v1 = *reinterpret_cast<uint32_t*>(r0);
uint32_t v4 = *reinterpret_cast<uint32_t*>(r0 + 0x04);
if (v4 != 0 && v1 != 0) {
    void* base = *reinterpret_cast<void**>(g);
    FUN_0010e7b4(base, v1, v4 << 2);
    base = (uint8_t*)base + (v4 << 2);
    *reinterpret_cast<void**>(g) = base;
}
uint32_t cnt = *reinterpret_cast<uint32_t*>(g + 0x08);
*reinterpret_cast<uint32_t*>(g + 0x08) = cnt + 1;
}
