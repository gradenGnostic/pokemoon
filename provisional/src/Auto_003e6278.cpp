// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* PTR_003E62C0;
extern uint32_t* PTR_003E62C4;
void FUN_001074BC(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern "C" void* Auto_003e6278(void* arg0) __asm__("Auto_003e6278");
extern "C" void* Auto_003e6278(void* arg0) {
*(uint32_t*)((uint8_t*)arg0 + 0x90) = 0xFFFFFFFF;
*(void**)arg0 = PTR_003E62C0;
if (*PTR_003E62C4 == 0) {
    FUN_001074BC(0, 0, 0);
}
*PTR_003E62C4 = 0;
return arg0;
}
