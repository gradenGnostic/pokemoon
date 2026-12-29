// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int16_t Auto_00318258(uint16_t* arg0, uint32_t arg1) __asm__("Auto_00318258");
extern "C" int16_t Auto_00318258(uint16_t* arg0, uint32_t arg1) {
uint16_t sum0 = 0;
const uint8_t* p = (const uint8_t*)arg0;
if (arg1 > 1) {
    uint32_t m = arg1 << 30;
    p = p - 2;
    if ((int32_t)m < 0) {
        sum0 = *(const uint16_t*)(p + 2);
        p = p + 2;
    }
    uint32_t cnt = arg1 >> 2;
    uint16_t sum1 = 0;
    if (cnt != 0) {
        do {
            uint16_t a = *(const uint16_t*)(p + 2);
            uint16_t b = *(const uint16_t*)(p + 4);
            p = p + 4;
            cnt--;
            sum0 = (uint16_t)(sum0 + a);
            sum1 = (uint16_t)(sum1 + b);
        } while (cnt != 0);
    }
    sum0 = (uint16_t)(sum0 + sum1);
}
return (int16_t)sum0;
}
