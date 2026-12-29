// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_005901a0(uint32_t arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_005901a0");
extern "C" uint32_t Auto_005901a0(uint32_t arg0, uint32_t arg1, uint32_t arg2) {
uint32_t r1 = arg1;
uint32_t r2 = arg2;
(void)arg0;
uint32_t r0;
if (r2 <= r1) {
    r0 = 0;
} else {
    int32_t d = (int32_t)(r2 - r1);
    int32_t q = d / 3;
    r0 = (uint32_t)q & 1u;
}
uint32_t diff = r2 - r1;
int32_t q2 = (int32_t)diff / 3;
uint32_t r1v = (uint32_t)q2 + 1u;
r0 = r0 + 1u;
while (r1v > r0) {
    r0 += 2u;
}
return r0;
}
