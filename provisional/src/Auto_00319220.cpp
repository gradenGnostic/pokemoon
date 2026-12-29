// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_0031a3b0(void* arg0, uint32_t arg1);
uint8_t* f_0049170c(void* arg0, uint32_t arg1);
void* f_0031a338(void* arg0);
extern "C" void* Auto_00319220(void* arg0, uint32_t arg1) __asm__("Auto_00319220");
extern "C" void* Auto_00319220(void* arg0, uint32_t arg1) {
f_0031a3b0(arg0, arg1);
uint8_t* v0 = f_0049170c(arg0, 1);
uint8_t v1 = *(v0 + 0x2D);
v1 = (uint8_t)((v1 & 0x80u) | (arg1 & 0x7Fu));
*(v0 + 0x2D) = v1;
return f_0031a338(arg0);
}
