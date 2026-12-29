// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002389c4(uint8_t*);
void* FUN_00232050(void);
int FUN_0024310c(uint8_t*, void*);
void FUN_00242d9c(uint8_t*, uint32_t, uint32_t);
void FUN_00242d80(uint8_t*, uint32_t);
void FUN_0022a7d4(uint8_t*, uint32_t);
int FUN_004843bc(void*, uint32_t);
void* FUN_001a0ecc(void*, void*, uint8_t*);
void FUN_00238b34(uint8_t*);
extern uint32_t lit_001fdd5c;
extern uint32_t lit_001fdd60;
extern "C" void* Auto_001fdce0(void* arg0, void* arg1, uint32_t arg2) __asm__("Auto_001fdce0");
extern "C" void* Auto_001fdce0(void* arg0, void* arg1, uint32_t arg2) {
uint8_t stack[0x40];
FUN_002389c4(stack);
void* tmp = FUN_00232050();
uint32_t base = tmp ? *(uint32_t*)((uint8_t*)tmp + 0xc) : 0u;
uint32_t r4 = base + 0x50u;
{
 uint32_t* vt = (uint32_t*)(uintptr_t)*(uint32_t*)((uint8_t*)(uintptr_t)r4 + 0x00);
 uint32_t m = vt[2];
 ((void(*)(void*))(uintptr_t)m)((void*)(uintptr_t)r4);
}
FUN_00242d9c(stack, *(uint16_t*)((uint8_t*)arg0 + 0x20), 1u);
if (!FUN_0024310c(stack, arg1)) {
 uint32_t* vt = (uint32_t*)(uintptr_t)*(uint32_t*)((uint8_t*)(uintptr_t)r4 + 0x00);
 uint32_t m = vt[3];
 ((void(*)(void*))(uintptr_t)m)((void*)(uintptr_t)r4);
 FUN_00238b34(stack);
 return (void*)0;
}
FUN_00242d80(stack, 6u);
FUN_0022a7d4(stack, arg2);
*(uint32_t*)((uintptr_t)lit_001fdd5c + 0x14) = lit_001fdd60;
if (*(uint8_t*)((uint8_t*)arg0 + 0x34) && FUN_004843bc(arg0, 0x10u)) {
 uint32_t* vt = (uint32_t*)(uintptr_t)*(uint32_t*)((uint8_t*)(uintptr_t)r4 + 0x00);
 uint32_t m = vt[3];
 ((void(*)(void*))(uintptr_t)m)((void*)(uintptr_t)r4);
 void* result = FUN_001a0ecc(arg0, arg1, stack);
 FUN_00238b34(stack);
 return result;
}
void* result = FUN_001a0ecc(arg0, arg1, stack);
{
 uint32_t* vt = (uint32_t*)(uintptr_t)*(uint32_t*)((uint8_t*)(uintptr_t)r4 + 0x00);
 uint32_t m = vt[3];
 ((void(*)(void*))(uintptr_t)m)((void*)(uintptr_t)r4);
}
FUN_00238b34(stack);
return result;
}
