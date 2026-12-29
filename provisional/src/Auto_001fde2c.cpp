// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002389c4(void*);
void* FUN_00232050(void);
void FUN_00242d9c(void*, uint16_t, uint32_t);
uint32_t FUN_0024310c(void*, void*);
void FUN_00242d80(void*, uint32_t);
void FUN_002183bc(void*, int32_t);
uint32_t FUN_004843bc(void*, uint32_t);
uint32_t FUN_001a0ecc(void*, void*, void*);
void FUN_00238b34(void*);
extern void* DAT_001fdf68;
extern void* DAT_001fdf6c;
extern "C" uint32_t Auto_001fde2c(void* arg0, void* arg1, int32_t arg2) __asm__("Auto_001fde2c");
extern "C" uint32_t Auto_001fde2c(void* arg0, void* arg1, int32_t arg2) {
uint8_t stack[64];
FUN_002389c4(stack);
void* a = FUN_00232050();
void* r4 = (void*)((uintptr_t)(a ? *(void**)((uint8_t*)a + 12) : (void*)0) + 80);
((void(*)(void*))(*(void**)((uintptr_t)*(void**)r4 + 8)))(r4);
FUN_00242d9c(stack, *(uint16_t*)((uint8_t*)arg0 + 32), 1);
if (!FUN_0024310c(stack, arg1)) {
((void(*)(void*))(*(void**)((uintptr_t)*(void**)r4 + 12)))(r4);
FUN_00238b34(stack);
return 0;
}
FUN_00242d80(stack, 4);
FUN_002183bc(stack, arg2);
*(void**)((uint8_t*)DAT_001fdf6c + 12) = DAT_001fdf68;
if (*(uint8_t*)((uint8_t*)arg0 + 52) && FUN_004843bc(arg0, 16)) {
((void(*)(void*))(*(void**)((uintptr_t)*(void**)r4 + 12)))(r4);
uint32_t res = FUN_001a0ecc(arg0, arg1, stack);
FUN_00238b34(stack);
return res;
}
uint32_t res2 = FUN_001a0ecc(arg0, arg1, stack);
((void(*)(void*))(*(void**)((uintptr_t)*(void**)r4 + 12)))(r4);
FUN_00238b34(stack);
return res2;
}
