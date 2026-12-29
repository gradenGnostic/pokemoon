// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_0031a3b0(void* arg0);
uint8_t* f_00491584(void* arg0, uint32_t arg1);
void* f_0031a338(void* arg0);
extern "C" void* Auto_0031992c(void* arg0) __asm__("Auto_0031992c");
extern "C" void* Auto_0031992c(void* arg0) {
void* obj;
uint8_t* p;
obj = *(void**)((uint8_t*)arg0 + 0xc);
f_0031a3b0(obj);
p = f_00491584(obj, 1);
*(uint32_t*)(p + 0x28) = 0;
p = f_00491584(obj, 1);
*(uint32_t*)(p + 0x2c) = 0;
p = f_00491584(obj, 1);
p[0x30] = 0;
p = f_00491584(obj, 1);
p[0x31] = 0;
return f_0031a338(obj);
}
