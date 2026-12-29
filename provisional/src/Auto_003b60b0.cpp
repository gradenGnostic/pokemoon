// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003b60b0(int32_t* arg0, int32_t* arg1, int32_t arg2, int32_t arg3) __asm__("Auto_003b60b0");
extern "C" void Auto_003b60b0(int32_t* arg0, int32_t* arg1, int32_t arg2, int32_t arg3) {
int32_t count = 0;
int32_t orig0 = arg0[0];
int32_t orig1 = arg1[0];
for (;;) {
    int32_t a = arg0[0];
    if (a <= arg2) {
        int32_t b = arg1[0];
        if (b <= arg3) break;
    }
    ++count;
    int32_t step = 1 << count;
    int32_t v0 = ((orig0 + step) - 1) >> count;
    int32_t v1 = ((orig1 + step) - 1) >> count;
    arg0[0] = v0;
    arg1[0] = v1;
}
}
