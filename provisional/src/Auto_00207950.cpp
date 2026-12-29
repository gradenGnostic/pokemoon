// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002389c4(void*);
void* FUN_00232050(void);
void FUN_00242d9c(void*, uint32_t, uint32_t);
int32_t FUN_0024310c(void*, void*);
void FUN_00242d80(void*, uint32_t);
void FUN_002343fc(void*, void*, uint32_t);
void FUN_00228030(void*, int32_t);
uint32_t FUN_004843bc(void*, uint32_t);
void* FUN_001a0ecc(void*, void*, void*);
void FUN_00238b34(void*);
extern uint32_t DAT_00207aa0;
extern uintptr_t DAT_00207aa4;
extern "C" uint32_t Auto_00207950(void* arg0, void* arg1, uint32_t* arg2, int32_t arg3) __asm__("Auto_00207950");
extern "C" uint32_t Auto_00207950(void* arg0, void* arg1, uint32_t* arg2, int32_t arg3) {
uint8_t stack[0x44]; void* sp = stack; FUN_002389c4(sp); void* t = FUN_00232050(); void* r4; if (t) { r4 = (void*)((uint8_t*)*(void**)((uint8_t*)t + 0xc) + 0x50); } else { r4 = (void*)0x50; } void** vt = (void**)r4; void* m = *(void**)((uint8_t*)*vt + 8); ((void(*)(void*))m)(r4); void* r6 = sp; FUN_00242d9c(r6, *(uint16_t*)((uint8_t*)arg0 + 0x20), 1); int32_t ok = FUN_0024310c(r6, arg1); if (!ok) { void** vt2 = (void**)r4; void* m2 = *(void**)((uint8_t*)*vt2 + 0xc); ((void(*)(void*))m2)(r4); FUN_00238b34(r6); return 0; } FUN_00242d80(r6, 0x29); FUN_002343fc(r6, arg2, 8); FUN_00228030(r6, arg3); *(uint32_t*)((uint8_t*)DAT_00207aa4 + 0xa0) = DAT_00207aa0; if (*(uint8_t*)((uint8_t*)arg0 + 0x34) && FUN_004843bc(arg0, 0x10)) { void** vt3 = (void**)r4; void* m3 = *(void**)((uint8_t*)*vt3 + 0xc); ((void(*)(void*))m3)(r4); void* res = FUN_001a0ecc(arg0, arg1, r6); r4 = res; FUN_00238b34(r6); return (uint32_t)r4; } void* res2 = FUN_001a0ecc(arg0, arg1, r6); void** vt4 = (void**)r4; void* m4 = *(void**)((uint8_t*)*vt4 + 0xc); ((void(*)(void*))m4)(r4); FUN_00238b34(r6); return (uint32_t)res2;
}
