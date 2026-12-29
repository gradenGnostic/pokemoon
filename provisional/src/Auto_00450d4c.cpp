// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0048ee3c(void*, uint32_t);
void* FUN_00499674(void*, uint32_t);
void FUN_00310988(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
uint32_t FUN_00461340(void*, uint32_t, uint32_t);
void FUN_00311314(void*, void*, uint32_t);
void FUN_00311070(void*, void*, uint32_t);
extern "C" void Auto_00450d4c(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3, uint8_t arg4) __asm__("Auto_00450d4c");
extern "C" void Auto_00450d4c(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3, uint8_t arg4) {
uint8_t* o = (uint8_t*)(uintptr_t)arg0; void* sb = *reinterpret_cast<void**>(o + 0x60); FUN_0048ee3c(sb, 0u); void* r7 = FUN_00499674(sb, arg1); void* r5obj = *reinterpret_cast<void**>(o + 0xa8); void* r5 = *reinterpret_cast<void**>((uint8_t*)r5obj + 0x30); if (arg3 != 0) { uint32_t sp0 = 0u; uint32_t sp1 = 1u; FUN_00310988(sb, 0u, arg2, 9u, sp0, sp1); uint32_t tmp = FUN_00461340(r5, 0x2bu, 0x24u); FUN_00311314(sb, r7, tmp); } else { uint32_t tmp = FUN_00461340(r5, 0x2bu, 0x54u); FUN_00311070(sb, r7, tmp); } uint8_t* r7b = (uint8_t*)r7; uint8_t val = r7b[0x44]; val = (uint8_t)((val & 0xfeu) | arg4); r7b[0x44] = val;
}
