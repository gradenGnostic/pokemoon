// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_00301094(uint16_t* arg0, int32_t arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_00301094");
extern "C" int32_t Auto_00301094(uint16_t* arg0, int32_t arg1, int32_t arg2, uint32_t arg3) {
uint32_t n = (uint32_t)arg1;
uint16_t *p = arg0;
while (n != 0u) {
    n = n - 1u;
    uint16_t v = *p;
    p = p + 1;
    if ((uint32_t)v == arg3) {
        if (arg2 == 0) {
            return 1;
        }
        return 0;
    }
}
return arg2;
}
