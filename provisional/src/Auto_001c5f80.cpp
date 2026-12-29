// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint64_t f_001176b0(uint32_t, uint32_t);
extern void* f_0017a570(uint32_t);
extern void f_0017e9e8(void*);
extern void f_001cca7c(void*, void*, void*, uint32_t, double, uint32_t);
extern "C" void Auto_001c5f80(void* arg0, void* arg1, uint32_t arg2, void* arg3, double arg4) __asm__("Auto_001c5f80");
extern "C" void Auto_001c5f80(void* arg0, void* arg1, uint32_t arg2, void* arg3, double arg4) {
double d8 = arg4;
uint64_t rr = f_001176b0(arg2, *(uint32_t*)((uint8_t*)arg0 + 8));
uint32_t r7 = (uint32_t)(rr >> 32) + *(uint32_t*)((uint8_t*)arg0 + 4);
void* obj = f_0017a570(0xC);
if (obj != 0) {
  f_0017e9e8(obj);
}
f_001cca7c(arg1, obj, arg3, r7, d8, 2);
}
