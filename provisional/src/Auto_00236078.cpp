// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_001fb924(void*, void*, uint32_t, uint32_t);
extern uint32_t FUN_001fbcd0(void*, uint32_t, uint32_t);
extern "C" void Auto_00236078(void* arg0, int32_t arg1, uint32_t arg2, uint8_t* arg3) __asm__("Auto_00236078");
extern "C" void Auto_00236078(void* arg0, int32_t arg1, uint32_t arg2, uint8_t* arg3) {
uint8_t* o = (uint8_t*)arg0; o[4] = (uint8_t)arg1; if (arg1 != 0) { void* r1 = *reinterpret_cast<void**>(o + 0xc); if (r1 != 0) { void* r0 = *reinterpret_cast<void**>((uint8_t*)r1 + 0xa8); if (r0 != 0) { uint8_t res = (uint8_t)FUN_001fb924((uint8_t*)r0 + 0x94, r1, 1u, 0u); o[5] = res; } } } else { if (o[5] != 0) { void* r1 = *reinterpret_cast<void**>(o + 0xc); if (r1 != 0) { void* r0 = *reinterpret_cast<void**>((uint8_t*)r1 + 0xa8); if (r0 != 0) { uint32_t r1b = (uint8_t)*((uint8_t*)r1 + 4); int32_t res = (int32_t)FUN_001fbcd0((uint8_t*)r0 + 0x94, r1b, 1u); o[5] = (res == 0) ? 1u : 0u; } } } }
}
