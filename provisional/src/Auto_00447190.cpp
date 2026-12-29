// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t* Auto_00447190(uint32_t* arg0) __asm__("Auto_00447190");
extern "C" uint32_t* Auto_00447190(uint32_t* arg0) {
uint32_t* r1 = (uint32_t*)*(uint32_t*)((uint8_t*)arg0 + 4);
uint32_t* r2 = (uint32_t*)*(uint32_t*)r1;
if (r1 == r2) {
    if (r1 != arg0) {
        uint32_t* r1v = arg0;
        uint32_t* r0 = (uint32_t*)*(uint32_t*)((uint8_t*)arg0 + 8);
        while (true) {
            uint32_t* r2v = (uint32_t*)*(uint32_t*)r0;
            if (r2v == r0 || r2v == r1v) return r0;
            r1v = r0;
            r0 = (uint32_t*)*(uint32_t*)((uint8_t*)r0 + 8);
        }
    } else {
        uint32_t* r1v = arg0;
        uint32_t* r0 = (uint32_t*)*(uint32_t*)((uint8_t*)arg0 + 8);
        uint32_t* r2v = (uint32_t*)*(uint32_t*)r0;
        if (r2v == r1v) return r0;
        r0 = r2v;
        r2v = (uint32_t*)*(uint32_t*)r2v;
        while (r2v != r1v) {
            r0 = r2v;
            r2v = (uint32_t*)*(uint32_t*)r2v;
        }
        return r0;
    }
} else {
    if (r2 == (uint32_t*)*(uint32_t*)r2) return r1;
    uint32_t* x = r2;
    while (true) {
        uint32_t* y = (uint32_t*)*(uint32_t*)x;
        uint32_t* z = (uint32_t*)*(uint32_t*)y;
        if (y == z) return x;
        x = y;
    }
}
}
