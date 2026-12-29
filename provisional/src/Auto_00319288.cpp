// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_0031a3b0(void* arg0, void* arg1);
uint8_t* f_00491604(void* arg0, uint32_t arg1);
void f_00356704(uint8_t* arg0, uint16_t* arg1, uint32_t arg2);
void* f_0031a338(void* arg0);
extern "C" void* Auto_00319288(void* arg0, uint16_t* arg1) __asm__("Auto_00319288");
extern "C" void* Auto_00319288(void* arg0, uint16_t* arg1) {
f_0031a3b0(arg0, (void*)arg1);
uint8_t* v0 = f_00491604(arg0, 1);
f_00356704(v0, arg1, 13);
return f_0031a338(arg0);
}
