// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_0031a3b0(void* arg0);
uint8_t* f_00491584(void* arg0, uint32_t arg1);
void* f_0031a338(void* arg0);
extern "C" void* Auto_0031957c(void* arg0, uint8_t arg1) __asm__("Auto_0031957c");
extern "C" void* Auto_0031957c(void* arg0, uint8_t arg1) {
uint8_t* p;
f_0031a3b0(arg0);
p = f_00491584(arg0, 1);
p[0xc] = arg1;
return f_0031a338(arg0);
}
