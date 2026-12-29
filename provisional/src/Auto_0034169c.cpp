// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_00341cd4(void* arg0);
uint32_t f_00301170(const uint8_t* arg0);
void f_00301b1c(uint8_t* arg0, const uint8_t* arg1);
uint8_t* f_001089d0(void* arg0, uint32_t arg1);
extern "C" void Auto_0034169c(uint32_t* arg0, void* arg1, uint32_t* arg2, void* arg3, const uint8_t* arg4, const uint8_t* arg5) __asm__("Auto_0034169c");
extern "C" void Auto_0034169c(uint32_t* arg0, void* arg1, uint32_t* arg2, void* arg3, const uint8_t* arg4, const uint8_t* arg5) {
uint32_t local[2];
const uint8_t* s1;
const uint8_t* s2;
uint8_t* buf;
uint32_t len1;
uint32_t len2;
uint32_t total;
s1 = arg4;
s2 = arg5;
f_00341cd4((void*)local);
len1 = 0;
if (s1 != 0) {
    len1 = f_00301170(s1);
}
len2 = f_00301170(s2);
total = len1 + len2;
buf = f_001089d0(arg1, total + 1);
if (buf == 0) {
    local[0] = local[0] | 0x40;
} else {
    if (s1 != 0) {
        f_00301b1c(buf, s1);
    }
    f_00301b1c(buf + len1, s2);
    if (total != 0) {
        uint32_t i;
        uint8_t* p;
        p = buf;
        for (i = total; i != 0; i--) {
            if (*p == 0x5c) {
                *p = 0x2f;
            }
            p++;
        }
    }
    *arg2 = total;
    *(uint8_t**)arg3 = buf;
}
arg0[0] = local[0];
arg0[1] = local[1];
}
