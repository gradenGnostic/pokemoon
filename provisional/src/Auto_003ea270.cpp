// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00341cd4(void*);
void FUN_00341f98(void*);
void FUN_00341e34(void*);
void FUN_00342064(void*);
extern "C" void Auto_003ea270() __asm__("Auto_003ea270");
extern "C" void Auto_003ea270() {
uint8_t stack[0x14];
FUN_00341cd4((void*)stack);
FUN_00341f98((void*)(stack + 8));
*(uint32_t*)(stack + 0) = *(uint32_t*)(stack + 8);
*(uint32_t*)(stack + 4) = *(uint32_t*)(stack + 12);
FUN_00341e34((void*)(stack + 8));
*(uint32_t*)(stack + 0) = *(uint32_t*)(stack + 8);
*(uint32_t*)(stack + 4) = *(uint32_t*)(stack + 12);
FUN_00342064((void*)(stack + 8));
void* g = (void*)(uintptr_t)*(const uint32_t*)(uintptr_t)0x003EA2C0;
*(uint32_t*)((uintptr_t)g + 8) = 0;
*(uint32_t*)((uintptr_t)g + 0xc) = 0;
}
