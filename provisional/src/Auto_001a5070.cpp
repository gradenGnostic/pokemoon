// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* DAT_001a50d8;
extern void* DAT_001a50dc;
extern void* DAT_001a50e0;
extern uint32_t FUN_00543010(void*);
extern void* FUN_00190a78(void*, uint32_t, uint32_t);
extern void FUN_001a4e48(int32_t*);
extern "C" void Auto_001a5070(int32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001a5070");
extern "C" void Auto_001a5070(int32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
int32_t* r4 = arg0; if (*((uint8_t*)r4 + 0x14) == 0) { uint8_t* fp = DAT_001a50d8; uint8_t r0b = *fp; uint32_t r2 = 0; if (r0b != 0) { void* p = DAT_001a50dc; void* t = *(void**)p; r2 = FUN_00543010(t); } void* r0p = FUN_00190a78(DAT_001a50e0, 2, r2); uint32_t r1 = *(uint32_t*)((uint8_t*)r0p + 0x34); r1 -= 1; *(uint32_t*)((uint8_t*)r0p + 0x34) = r1; } FUN_001a4e48(r4); void* r0p2 = *(void**)r4; void* r1fn = *(void**)((uint8_t*)r0p2 + 4); ((void(*)(int32_t*))r1fn)(r4);
}
