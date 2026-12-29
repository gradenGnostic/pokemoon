// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0035be88(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" void* Auto_00353390(void* arg0) __asm__("Auto_00353390");
extern "C" void* Auto_00353390(void* arg0) {
uint8_t* l0 = (uint8_t*)(uintptr_t)*(uint32_t*)((uint8_t*)arg0 + 4);
uint32_t l1 = *(uint32_t*)(l0 + 0x110);
if (l1 != 0u) {
    *(uint32_t*)(l0 + 0x110) = l1 - 1u;
    return l0;
}
return FUN_0035be88(0u, 0u, 0u, 0u);
}
