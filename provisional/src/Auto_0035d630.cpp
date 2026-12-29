// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00349c9c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);
void FUN_00349be4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);
void FUN_0034bdf4(void* arg0);
extern "C" void Auto_0035d630(uint32_t arg0, int32_t arg1) __asm__("Auto_0035d630");
extern "C" void Auto_0035d630(uint32_t arg0, int32_t arg1) {
void** __g_literal = reinterpret_cast<void**>(static_cast<uintptr_t>(0x0035D780));
void* G = *__g_literal;
uint8_t* arg1p = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(arg1)));
uint32_t r6 = *reinterpret_cast<uint16_t*>(arg1p + 0x78);
uint32_t r5 = 0u;
if (r6 != 0u) {
    r5 = *reinterpret_cast<uint16_t*>(arg1p + 0x7a);
}
if (r6 != 0u && r5 != 0u) {
    FUN_00349c9c(G, 0u, 0u, r6, r5);
    uint32_t r6b = *reinterpret_cast<uint16_t*>(arg1p + 0x78);
    uint32_t r4 = *reinterpret_cast<uint16_t*>(arg1p + 0x7a);
    FUN_00349be4(G, 0u, 0u, r6b, r4);
} else {
    uint8_t* base = static_cast<uint8_t*>(*reinterpret_cast<void**>(static_cast<uint8_t*>(G) + 0x14));
    uint32_t r6a = *reinterpret_cast<uint32_t*>(base + 0x10);
    uint32_t sb = *reinterpret_cast<uint32_t*>(base + 0x14);
    FUN_00349c9c(G, 0u, 0u, r6a, sb);
    uint32_t r6c = *reinterpret_cast<uint32_t*>(base + 0x10);
    uint32_t r4b = *reinterpret_cast<uint32_t*>(base + 0x14);
    FUN_00349be4(G, 0u, 0u, r6c, r4b);
}
FUN_0034bdf4(G);
*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(G) + 0x0c) = 0u;
}
