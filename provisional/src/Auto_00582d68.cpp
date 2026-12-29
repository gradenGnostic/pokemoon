// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_00582d68(void* arg0, void* arg1, uint32_t arg2) __asm__("Auto_00582d68");
extern "C" int32_t Auto_00582d68(void* arg0, void* arg1, uint32_t arg2) {
uint64_t accum = 0;
uint32_t has_digit = 0;
uint32_t basev = (uint32_t)arg2;
uint64_t limit = (uint64_t)~(uint64_t)0 / (uint64_t)basev;
for (;;) {
    uint8_t *obj = *(uint8_t **)((uint8_t *)arg1 + 4);
    int32_t idx = *(int32_t *)((uint8_t *)arg1 + 8);
    uint8_t *vt = *(uint8_t **)obj;
    ((void (*)(void *))*(void **)(vt + 8))(obj);
    uint8_t *str = *(uint8_t **)(obj + 4);
    uint32_t len = 0;
    while (len <= 0x40000U) {
        if (str[len] == 0) break;
        len++;
    }
    if (len > 0x40000U) len = 0;
    int32_t ch = 0;
    if (idx >= 0 && (uint32_t)idx < len) {
        ch = (int32_t)(int8_t)str[idx];
    }
    if (ch >= 'A' && ch <= 'Z') ch = ch - 'A' + 'a';
    uint32_t digit;
    if (ch >= '0' && ch <= '9') {
        digit = (uint32_t)(ch - '0');
    } else if (ch >= 'a' && ch <= 'f') {
        digit = (uint32_t)(ch - 'a' + 10);
    } else {
        break;
    }
    if (basev <= digit) break;
    if (accum > limit) return 0;
    {
        uint64_t prod = accum * (uint64_t)basev;
        uint64_t maxv = (uint64_t)~(uint64_t)0;
        if (prod > maxv - (uint64_t)digit) return 0;
        accum = prod + (uint64_t)digit;
    }
    has_digit = 1;
    *(int32_t *)((uint8_t *)arg1 + 8) = idx + 1;
}
if (has_digit == 0) return 0;
if (arg0 != 0) {
    ((uint32_t *)arg0)[0] = (uint32_t)accum;
    ((uint32_t *)arg0)[1] = (uint32_t)(accum >> 32);
}
return 1;
}
