// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00110478(uint32_t* arg0, const uint32_t* arg1, const uint32_t* arg2, int32_t arg3) __asm__("Auto_00110478");
extern "C" void Auto_00110478(uint32_t* arg0, const uint32_t* arg1, const uint32_t* arg2, int32_t arg3) {
if (arg3 <= 0) {
    return;
}
uint32_t borrow = 0u;
for (int32_t i = 0; i < arg3; ++i) {
    uint32_t a = arg2[i];
    uint32_t sum = a + borrow;
    uint32_t carry = (sum < a) ? 1u : 0u;
    uint32_t b = arg1[i];
    uint32_t diff = b - sum;
    uint32_t newborrow = carry | ((b < sum) ? 1u : 0u);
    borrow = newborrow;
    arg0[i] = diff;
}
}
