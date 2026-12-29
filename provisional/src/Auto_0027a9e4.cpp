// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0027a9e4(uint32_t* arg0, uint32_t* arg1, int32_t arg2, uint32_t* arg3) __asm__("Auto_0027a9e4");
extern "C" void Auto_0027a9e4(uint32_t* arg0, uint32_t* arg1, int32_t arg2, uint32_t* arg3) {
for (int32_t i = 4; i >= 1; --i) {
    uint32_t idx = arg3[i];
    uint32_t* p = arg1 + idx;
    uint32_t* q = p + arg2;
    arg0[0] = *p;
    arg0[1] = *(p + arg2);
    arg0[2] = *(p + 1);
    uint32_t* ip = p + 2 * arg2;
    uint32_t v = *(q + 1);
    uint32_t* r6 = ip + arg2;
    arg0[3] = v;
    arg0[4] = *ip;
    arg0[5] = *(ip + arg2);
    arg0[6] = *(ip + 1);
    arg0[7] = *(r6 + 1);
    arg0 += 8;
}
}
