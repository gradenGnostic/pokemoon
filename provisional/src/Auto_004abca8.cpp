// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void*);
int32_t FUN_001e12d4(void*, uint32_t);
void* FUN_00240c90(void*);
void FUN_001f9944(void*, void*);
extern uint32_t DAT_004abd84;
extern uint32_t DAT_004abd88;
extern "C" void Auto_004abca8(void* arg0, void* arg1) __asm__("Auto_004abca8");
extern "C" void Auto_004abca8(void* arg0, void* arg1) {
uint8_t* r6 = (uint8_t*)arg0 - 0x68; void* r5 = arg1; void* x = FUN_00232050(arg0); uint32_t field = *(uint32_t*)(r6 + 0x6c); void* r0 = *(void**)((uint8_t*)x + 0x10); if (FUN_001e12d4(r0, field) == 0) { uint32_t stackbuf[4] = {0u, 0u, 0u, DAT_004abd84}; void* r0b = FUN_00240c90(stackbuf); FUN_001f9944(r6, r0b); return; } int32_t r4 = 0; while (r4 < 4) { uint32_t idx = (uint32_t)r4 * 3u; void** vt = *reinterpret_cast<void***>(r5); uint8_t* addr = r6 + 0x108 + idx * 4u; uint32_t r1 = *(uint32_t*)addr; uint32_t r2 = *(uint32_t*)(addr + 4); void* fn = *(void**)((uint8_t*)vt + 0x58); r2 -= r1; if (reinterpret_cast<int32_t(*)(void*, uint32_t, uint32_t)>(fn)(r5, r1, r2) == 0) { uint32_t stackbuf[4] = {0u, 0u, 0u, DAT_004abd88}; void* r0b = FUN_00240c90(stackbuf); FUN_001f9944(r6, r0b); return; } ++r4; } *(uint8_t*)(r5 + 0xd) = 0u; *(uint8_t*)(r5 + 0xe) = 0u; void* o = *(void**)(r6 + 0x7c); void** vt2 = *reinterpret_cast<void***>(o); void* fn2 = *(void**)((uint8_t*)vt2 + 8); reinterpret_cast<void(*)(void*, void*)>(fn2)(o, r5);
}
