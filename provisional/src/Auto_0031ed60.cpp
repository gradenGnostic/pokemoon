// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void f_0031a0b4(void*, void*);
extern uint32_t f_00492da4(void*);
extern "C" uint8_t Auto_0031ed60(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0031ed60");
extern "C" uint8_t Auto_0031ed60(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* base = (uint8_t*)arg0;
uint8_t* src = (uint8_t*)arg1;
uint32_t count = 0;
uint32_t i = 0;
while (i < 6) {
    void* elem = *(void**)(base + i * 4);
    uint8_t* p = src + i * 0x104;
    f_0031a0b4(elem, p);
    elem = *(void**)(base + i * 4);
    if (f_00492da4(elem) == 0) {
        count++;
    }
    i++;
}
uint8_t v = src[0x618];
base[0x18] = v;
uint8_t v2 = src[0x619];
base[0x19] = v2;
if (v != (uint8_t)count) {
    base[0x18] = (uint8_t)count;
    return 0;
}
return v2;
}
