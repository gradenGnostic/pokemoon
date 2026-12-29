// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t f_004908b4(void*);
uint32_t f_0031808c(uint32_t, uint32_t, uint32_t);
uint32_t f_0031a30c(void*, uint32_t);
extern "C" uint32_t Auto_0031c93c(void* arg0) __asm__("Auto_0031c93c");
extern "C" uint32_t Auto_0031c93c(void* arg0) {
uint32_t r0 = 0;
for (uint32_t i = 0; i < 6; i++) {
    uint8_t idx = (uint8_t)i;
    uint32_t r7 = 0;
    if (idx < 6) {
        void* c = *(void**)((uint8_t*)arg0 + 0xC);
        uint32_t t = f_004908b4(c);
        uint32_t v = f_0031808c(t, (uint32_t)idx, r7);
        void* c2 = *(void**)((uint8_t*)arg0 + 0xC);
        r0 = f_0031a30c(c2, v);
    } else {
        r0 = 0;
    }
}
return r0;
}
