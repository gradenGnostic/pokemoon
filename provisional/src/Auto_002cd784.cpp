// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002d19d0(void*, uint32_t, void*, uint32_t);
extern "C" void Auto_002cd784(void* arg0, uint32_t arg1) __asm__("Auto_002cd784");
extern "C" void Auto_002cd784(void* arg0, uint32_t arg1) {
if (*(uint8_t*)((uint8_t*)arg0 + 0xda)) {
 void* inner = (void*)(uintptr_t)*(uint32_t*)((uint8_t*)arg0 + 0xe4);
 uint32_t* vt = (uint32_t*)(uintptr_t)*(uint32_t*)((uint8_t*)inner + 0x00);
 uint32_t method = vt[6];
 void* result = ((void*(*)(void*, uint32_t))(uintptr_t)method)(inner, arg1);
 FUN_002d19d0(arg0, arg1, result, 0u);
 *(uint8_t*)((uint8_t*)arg0 + 0x12f) = 1u;
}
}
