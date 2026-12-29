// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_004a1998(const uint16_t* arg0, const uint16_t* arg1) __asm__("Auto_004a1998");
extern "C" uint32_t Auto_004a1998(const uint16_t* arg0, const uint16_t* arg1) {
uint16_t a0 = arg0[0];
uint16_t b0 = arg1[0];
uint32_t r;
if (a0 != b0) {
    r = 0;
} else {
    uint16_t a1 = arg0[1];
    uint16_t b1 = arg1[1];
    if (a1 == b1) {
        r = 1;
    } else {
        r = 0;
    }
}
return r ^ 1;
}
