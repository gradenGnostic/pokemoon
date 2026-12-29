// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0035F264(uint32_t*);
extern "C" uint32_t Auto_0033d37c(uint32_t* arg0) __asm__("Auto_0033d37c");
extern "C" uint32_t Auto_0033d37c(uint32_t* arg0) {
uint8_t* b = (uint8_t*)arg0;
uint32_t* w = (uint32_t*)arg0;
uint32_t* p = (uint32_t*)w[4];
if (p == 0) {
    return 1;
}
uint32_t* inner = (uint32_t*)p[2];
uint32_t r = FUN_0035F264(inner);
if (r != 0) {
    return 0;
}
uint32_t* p2 = (uint32_t*)w[4];
if (p2 != 0) {
    uint32_t* vt = (uint32_t*)p2[0];
    void (*dtor)(uint32_t*) = (void(*)(uint32_t*))(uintptr_t)vt[1];
    dtor(p2);
}
w[4] = 0;
b[0x14] = 0;
return 1;
}
