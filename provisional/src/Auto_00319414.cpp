// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_0031a3b0(void* arg0, uint32_t arg1);
uint8_t* f_00491604(void* arg0, uint32_t arg1);
void* f_0031a338(void* arg0);
extern "C" void* Auto_00319414(void* arg0, uint32_t arg1) __asm__("Auto_00319414");
extern "C" void* Auto_00319414(void* arg0, uint32_t arg1) {
f_0031a3b0(arg0, arg1);
uint8_t* v0 = f_00491604(arg0, 1);
uint32_t v1 = *(uint32_t*)(v0 + 0x34);
v1 = (v1 & 0xFFFFFC1Fu) | ((arg1 << 5) & 0x3E0u);
*(uint32_t*)(v0 + 0x34) = v1;
return f_0031a338(arg0);
}
