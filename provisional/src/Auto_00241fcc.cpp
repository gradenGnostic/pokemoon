// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00241fcc(uint32_t* arg0, uint32_t arg1) __asm__("Auto_00241fcc");
extern "C" void Auto_00241fcc(uint32_t* arg0, uint32_t arg1) {
uint32_t* obj = (uint32_t*)arg0[1];
if (obj != 0) {
uint32_t cb = arg0[30];
if (cb != 0) {
uint32_t* v = (uint32_t*)obj[0];
void (*m)(uint32_t*, uint32_t, uint32_t*) = (void(*)(uint32_t*, uint32_t, uint32_t*))v[31];
m(obj, cb, arg0);
}
if (arg1 != 0) {
obj = (uint32_t*)arg0[1];
uint32_t* v = (uint32_t*)obj[0];
void (*m)(uint32_t*, uint32_t, uint32_t*) = (void(*)(uint32_t*, uint32_t, uint32_t*))v[30];
m(obj, arg1, arg0);
}
}
arg0[30] = arg1;
}
