// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0035be88(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" void* Auto_00353350(void* arg0, uint32_t arg1, float arg2) __asm__("Auto_00353350");
extern "C" void* Auto_00353350(void* arg0, uint32_t arg1, float arg2) {
uint8_t* l0 = (uint8_t*)(uintptr_t)*(uint32_t*)((uint8_t*)arg0 + 4);
uint32_t l2 = *(uint32_t*)(l0 + 0xe8);
if (l2 <= arg1) {
    return FUN_0035be88(0u, 0u, 0u, 0u);
}
uint8_t* base = (uint8_t*)(uintptr_t)*(uint32_t*)(l0 + 0xe4);
uint8_t* entry = base + (uintptr_t)arg1 * 36u;
if (*entry != 0u) {
    *(float*)(entry + 0x1c) = arg2;
}
return entry;
}
