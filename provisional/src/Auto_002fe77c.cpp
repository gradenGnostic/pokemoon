// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00300368(uint8_t, int32_t);
uint32_t* FUN_002fe6f4(void);
extern "C" uint32_t Auto_002fe77c(uint8_t* arg0, void* arg1, uint32_t arg2) __asm__("Auto_002fe77c");
extern "C" uint32_t Auto_002fe77c(uint8_t* arg0, void* arg1, uint32_t arg2) {
uint8_t* p = (uint8_t*)arg0;
void** endptr = (void**)arg1;
uint32_t base = (uint32_t)arg2;
uint8_t* start = p;
uint32_t consumed = 0;
uint32_t overflow = 0;
uint32_t low = 0;
uint32_t high = 0;
uint8_t c = *p++;
if (c == (uint8_t)'0') {
    consumed = 1;
    c = *p++;
    if (c == (uint8_t)'x' || c == (uint8_t)'X') {
        if (base == 0 || base == 16) {
            c = *p++;
            consumed = 0;
            base = 16;
        }
    } else if (base == 0) {
        base = 8;
    }
} else {
    if (base == 0) base = 10;
}
int32_t digit = FUN_00300368(c, (int32_t)base);
while (digit >= 0) {
    consumed = 1;
    uint32_t t = low * base + (uint32_t)digit;
    uint32_t carry = t >> 16;
    low = t & 0xFFFFu;
    high = high * base + carry;
    if (high >= 0x10000u) overflow = 1;
    c = *p++;
    digit = FUN_00300368(c, (int32_t)base);
}
if (endptr != 0) {
    if (consumed == 0) p = start;
    else --p;
    *endptr = (void*)p;
}
if (overflow != 0) {
    uint32_t* e = FUN_002fe6f4();
    if (e != 0) *e = 2;
    return (uint32_t)-1;
}
return (high << 16) | low;
}
