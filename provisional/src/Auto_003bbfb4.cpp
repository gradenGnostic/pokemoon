// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00301170(const uint8_t* arg0);
extern "C" int32_t Auto_003bbfb4(void* arg0, uint32_t arg1, const uint8_t* arg2) __asm__("Auto_003bbfb4");
extern "C" int32_t Auto_003bbfb4(void* arg0, uint32_t arg1, const uint8_t* arg2) {
const uint8_t* src = (const uint8_t*)arg2;
uint8_t* dst = (uint8_t*)arg0;
int32_t n = (int32_t)arg1;
FUN_00301170(src);
if (n <= 0) return 0;
int32_t m = n & 1;
int32_t i = 0;
if (m > 0) {
    int32_t c = (int8_t)src[i];
    if ((uint32_t)(c - 0x61) <= 0x19u) c = c - 0x20;
    dst[i] = (uint8_t)c;
    if (c == 0) return m;
    i = 1;
}
if (i < n) {
    while (i < n) {
        int32_t c = (int8_t)src[i];
        if ((uint32_t)(c - 0x61) <= 0x19u) c = c - 0x20;
        dst[i] = (uint8_t)c;
        if (c == 0) return i;
        int32_t c2 = (int8_t)src[i + 1];
        if ((uint32_t)(c2 - 0x61) <= 0x19u) c2 = c2 - 0x20;
        dst[i + 1] = (uint8_t)c2;
        if (c2 == 0) return i;
        i += 2;
    }
}
return i;
}
