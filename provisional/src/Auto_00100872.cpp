// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t f_002febd0(void* arg0, uint16_t arg1, const void* arg2);
extern void f_002fec20(void* arg0, const void* arg1, uint32_t arg2);
extern "C" int32_t Auto_00100872(uint8_t* arg0, const uint16_t* arg1, uint32_t arg2) __asm__("Auto_00100872");
extern "C" int32_t Auto_00100872(uint8_t* arg0, const uint16_t* arg1, uint32_t arg2) {
const uint16_t* in = arg1;
uint32_t count = 0;
uint8_t tmp[16];
uint8_t state[8];
uint8_t* st = 0;
*(uint32_t*)(state + 0) = 0;
*(uint32_t*)(state + 4) = 0;
if (st != 0) {
    *(uint32_t*)(tmp + 8) = *(uint32_t*)(st + 0);
    *(uint32_t*)(tmp + 12) = *(uint32_t*)(st + 4);
}
for (;;) {
    int32_t n = f_002febd0((void*)tmp, *in, (const void*)st);
    if (n == -1) {
        return -1;
    }
    if (arg0 != 0) {
        if ((count + (uint32_t)n) > arg2) {
            if (st != 0) {
                *(uint32_t*)(st + 0) = *(uint32_t*)(tmp + 8);
                *(uint32_t*)(st + 4) = *(uint32_t*)(tmp + 12);
            }
            return (int32_t)count;
        }
        f_002fec20((void*)(arg0 + count), (const void*)tmp, (uint32_t)n);
    }
    count = count + (uint32_t)n;
    if (*in == 0) {
        count = count - 1;
        return (int32_t)count;
    }
    in = in + 1;
    if (st != 0) {
        *(uint32_t*)(tmp + 8) = *(uint32_t*)(st + 0);
        *(uint32_t*)(tmp + 12) = *(uint32_t*)(st + 4);
    }
}
}
