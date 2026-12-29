// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002389c4(void*);
void* FUN_00245a60(void);
void FUN_00242d9c(void*, uint32_t, uint32_t);
uint32_t FUN_0024310c(void*, void*);
void FUN_00242d80(void*, uint32_t);
void FUN_001e8150(void*, uint32_t);
uint32_t FUN_001a0ecc(void*, void*, void*);
void FUN_00238b34(void*);
uint32_t FUN_004843bc(void*, uint32_t);
extern "C" uint32_t Auto_001f6f28(void* arg0, uint32_t* arg1, uint32_t arg2) __asm__("Auto_001f6f28");
extern "C" uint32_t Auto_001f6f28(void* arg0, uint32_t* arg1, uint32_t arg2) {
arg0 = (void*)((uint8_t*)arg0 + 0x10); void* r5 = arg0; uint32_t* r6 = arg1; uint32_t r8 = arg2; uint8_t frame[0x40]; FUN_002389c4(frame); void* r4 = (uint8_t*)FUN_00245a60() + 0x50; void* vt = *(void**)r4; ((void(*)(void*))*(void**)((uint8_t*)vt + 8))(r4); FUN_00242d9c(frame, *(uint16_t*)((uint8_t*)r5 + 0x20), 1); uint32_t ok = FUN_0024310c(frame, r6); if (ok == 0) { vt = *(void**)r4; ((void(*)(void*))*(void**)((uint8_t*)vt + 0xc))(r4); FUN_00238b34(frame); return 0; } FUN_00242d80(frame, 1); if (r6 != 0) FUN_001e8150(r6, r8); uintptr_t ga = *(uintptr_t*)(uintptr_t)0x001F7074; *(uintptr_t*)(uintptr_t)ga = *(uintptr_t*)(uintptr_t)0x001F7070; uint8_t b = *(uint8_t*)((uint8_t*)r5 + 0x34); if (b && FUN_004843bc(r5, 0x10)) { vt = *(void**)r4; ((void(*)(void*))*(void**)((uint8_t*)vt + 0xc))(r4); uint32_t res = FUN_001a0ecc(r5, r6, frame); FUN_00238b34(frame); return res; } uint32_t res = FUN_001a0ecc(r5, r6, frame); vt = *(void**)r4; ((void(*)(void*))*(void**)((uint8_t*)vt + 0xc))(r4); FUN_00238b34(frame); return res;
}
