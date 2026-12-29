// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t func_00483f30(void*, void*);
void func_00240ce4(void*, void*);
extern "C" void Auto_00234edc(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_00234edc");
extern "C" void Auto_00234edc(uint8_t* arg0, uint8_t* arg1) {
uint8_t* x = (uint8_t*)(uintptr_t)*(const uint32_t*)(arg0 + 0x54);
if (x == 0) { return; }
uint8_t __local[12];
*(uint32_t*)(__local + 0) = *(const uint32_t*)(arg1 + 0);
*(uint32_t*)(__local + 4) = *(const uint32_t*)(arg1 + 4);
*(uint32_t*)(__local + 8) = *(const uint32_t*)(arg1 + 8);
uint8_t* obj = x + 4;
uint32_t __vt = *(const uint32_t*)(obj + 0);
typedef void (*__fn_t)(void*);
__fn_t __m2 = (__fn_t)(uintptr_t)*(const uint32_t*)(__vt + 8);
__m2(obj);
uint8_t __key = 1;
int32_t __r = func_00483f30(x + 0x2c, &__key);
if (__r != 0) { func_00240ce4(x + 0x2c, __local); }
__fn_t __m3 = (__fn_t)(uintptr_t)*(const uint32_t*)(__vt + 12);
__m3(obj);
}
