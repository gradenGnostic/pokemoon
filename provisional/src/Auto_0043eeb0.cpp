// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
double FUN_00172d70(void*);
void FUN_0011704c(uint32_t,uint32_t,uint32_t,uint32_t);
uint32_t FUN_003e9f7c(void);
uint32_t FUN_003e9f3c(uint32_t);
uint32_t FUN_0046f5ec(uint32_t);
extern "C" void Auto_0043eeb0(void* arg0) __asm__("Auto_0043eeb0");
extern "C" void Auto_0043eeb0(void* arg0) {
double __ret = FUN_00172d70((void*)(uintptr_t)*(const uint32_t*)(uintptr_t)0x0043EF6C);
uint32_t __r0 = *reinterpret_cast<uint32_t*>(&__ret);
uint32_t __r1 = *(reinterpret_cast<uint32_t*>(&__ret) + 1);
FUN_0011704c(__r0, __r1, 7, 0);
uint8_t __stack[0x34];
const uint32_t* __src = (const uint32_t*)(uintptr_t)*(const uint32_t*)(uintptr_t)0x0043EF70;
uint32_t* __dst = (uint32_t*)__stack;
for (uint32_t __k = 0; __k < 13; ++__k) {
    __dst[__k] = __src[__k];
}
const uint8_t* __bytes = __stack;
for (uint32_t __i = 0; __i < 7; ++__i) {
    uint8_t* __p = (uint8_t*)arg0 + (__i * 72);
    uint8_t __v = __bytes[49 + __i];
    __p[0x318] = __v;
    __p[0x31a] = 0;
    uint32_t __a = FUN_003e9f7c();
    *reinterpret_cast<uint32_t*>(__p + 0x344) = __a;
    uint32_t __b = FUN_003e9f3c(0xc);
    *reinterpret_cast<uint32_t*>(__p + 0x348) = __b;
    uint32_t __t = __v - 0x65;
    if (__t > 0x17) {
        __p[0x319] = 0;
    } else {
        __p[0x319] = (uint8_t)FUN_0046f5ec(__v);
    }
}
}
