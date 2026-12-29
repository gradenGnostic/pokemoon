// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002389c4(uint8_t*);
void* FUN_00245a60(void);
void FUN_00242d9c(void*, uint32_t, uint32_t);
uint32_t FUN_0024310c(void*, void*);
void FUN_00242d80(void*, uint32_t);
void FUN_002343fc(void*, void*, uint32_t);
void FUN_0018f6e8(void*, int32_t);
void FUN_001e8150(void*, uint32_t);
void FUN_00238b34(uint8_t*);
uint32_t FUN_004843bc(void*, uint32_t);
uint32_t FUN_001a0ecc(void*, void*, uint8_t*);
extern void* g_00221188;
extern void* g_0022118C;
extern "C" uint32_t Auto_002210e8(void* arg0, void* arg1, uint32_t arg2, void* arg3, int32_t arg4) __asm__("Auto_002210e8");
extern "C" uint32_t Auto_002210e8(void* arg0, void* arg1, uint32_t arg2, void* arg3, int32_t arg4) {
uint8_t local[0x40];
uint8_t* r7 = local;
FUN_002389c4(r7);
void* r4 = (void*)((uintptr_t)FUN_00245a60() + 0x50);
void* vtable = *(void**)r4;
((void(*)(void*))(*(void**)((uintptr_t)vtable + 8)))(r4);
FUN_00242d9c(r7, *(uint16_t*)((uintptr_t)arg0 + 0x20), 1U);
if (!FUN_0024310c(r7, arg1)) {
((void(*)(void*))(*(void**)((uintptr_t)vtable + 12)))(r4);
FUN_00238b34(r7);
return 0;
}
FUN_00242d80(r7, 1U);
FUN_002343fc(r7, arg3, 4U);
FUN_0018f6e8(r7, arg4);
if (arg1) FUN_001e8150(arg1, arg2);
g_00221188 = g_0022118C;
uint32_t res;
if (*(uint8_t*)((uintptr_t)arg0 + 0x34) && FUN_004843bc(arg0, 0x10)) {
((void(*)(void*))(*(void**)((uintptr_t)vtable + 12)))(r4);
res = FUN_001a0ecc(arg0, arg1, r7);
} else {
res = FUN_001a0ecc(arg0, arg1, r7);
((void(*)(void*))(*(void**)((uintptr_t)vtable + 12)))(r4);
}
FUN_00238b34(r7);
return res;
}
