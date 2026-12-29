// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint16_t* Auto_00354098(uint16_t* arg0, uint32_t arg1) __asm__("Auto_00354098");
extern "C" uint16_t* Auto_00354098(uint16_t* arg0, uint32_t arg1) {
uint16_t* p = arg0;
uint32_t n = arg1;
if (n == 0u) {
    return p;
}
if (*p == 0u) {
    return (uint16_t*)0;
}
for (;;) {
    uint16_t v = *p;
    if (v == 0x000au) {
        n--;
        p++;
        if (n == 0u) {
            return p;
        }
    } else if (v == 0x0010u) {
        p = p + ((uint32_t)p[1] + 2u);
    } else {
        p++;
    }
    if (*p == 0u) {
        if (n == 0u) {
            return p;
        }
        return (uint16_t*)0;
    }
}
}
