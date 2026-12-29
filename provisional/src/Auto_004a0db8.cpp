// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0026c268(void*, void*);
uint32_t FUN_003b48a4(void*, void*);
void FUN_004a0a84(void*, void*);
extern "C" uint32_t Auto_004a0db8(void* arg0, uint32_t* arg1) __asm__("Auto_004a0db8");
extern "C" uint32_t Auto_004a0db8(void* arg0, uint32_t* arg1) {
uint32_t stack[10];
void* p = *(void**)((uint8_t*)arg0 + 4);
if (FUN_0026c268(p, (void*)stack) != 0x14u) return 0u;
if (!FUN_003b48a4((void*)(stack + 8), (void*)stack)) return 0u;
FUN_004a0a84((void*)(stack + 6), (void*)(stack + 8));
arg1[0] = stack[6];
arg1[1] = stack[7];
return 1u;
}
