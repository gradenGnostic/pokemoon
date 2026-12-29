// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* func_0x107374(uint32_t);
extern "C" void Auto_00388570(void* arg0, int32_t arg1) __asm__("Auto_00388570");
extern "C" void Auto_00388570(void* arg0, int32_t arg1) {
*(void**)((uint8_t*)arg0 + 0x18) = func_0x107374(3);
void* vtbl = *(void**)arg0;
void* fn = *(void**)((uint8_t*)vtbl + 0x20);
((void(*)(void*, int32_t))fn)(arg0, arg1);
}
