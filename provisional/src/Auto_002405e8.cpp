// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001823e0(void* arg0);
extern "C" void Auto_002405e8(void* arg0, int32_t arg1) __asm__("Auto_002405e8");
extern "C" void Auto_002405e8(void* arg0, int32_t arg1) {
uint32_t buf[2];
FUN_001823e0((void*)buf);
uint32_t lo = buf[0];
uint32_t hi = buf[1];
uint32_t out_lo;
uint32_t out_hi;
if (arg1 < 0) {
    uint32_t absval = 0u - (uint32_t)arg1;
    uint32_t abs_hi = (absval & 0x80000000u) ? 0xFFFFFFFFu : 0u;
    out_lo = lo - absval;
    uint32_t borrow = (lo < absval) ? 1u : 0u;
    out_hi = hi - abs_hi - borrow;
} else {
    uint32_t addend = (uint32_t)arg1;
    uint32_t add_hi = (addend & 0x80000000u) ? 0xFFFFFFFFu : 0u;
    out_lo = lo + addend;
    uint32_t carry = (out_lo < lo) ? 1u : 0u;
    out_hi = hi + add_hi + carry;
}
*(uint32_t*)((uint8_t*)arg0 + 0x10) = out_lo;
*(uint32_t*)((uint8_t*)arg0 + 0x14) = out_hi;
*(uint32_t*)((uint8_t*)arg0 + 0x18) = (uint32_t)arg1;
*(uint32_t*)((uint8_t*)arg0 + 0x1c) = (arg1 < 0) ? 0xFFFFFFFFu : 0u;
return;
}
