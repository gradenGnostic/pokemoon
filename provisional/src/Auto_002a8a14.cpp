// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00100ea4(const void* arg0);
void FUN_0010e7b4(void* dst, const void* src, uint32_t len);
extern "C" uint32_t Auto_002a8a14(uint8_t* arg0, const uint16_t* arg1, uint32_t arg2) __asm__("Auto_002a8a14");
extern "C" uint32_t Auto_002a8a14(uint8_t* arg0, const uint16_t* arg1, uint32_t arg2) {
uint32_t len = FUN_00100ea4(arg1);
uint16_t* buf = *(uint16_t**)(arg0 + 0xa4);
uint32_t cap = *(uint32_t*)(arg0 + 0xb4);
if (cap == 0 || buf == 0) {
    return 0;
}
uint16_t cc = *(uint16_t*)(arg0 + 0xcc);
uint16_t limit = cc;
if (limit != 0) {
    limit = (uint16_t)(limit - 1);
}
if (arg2 >= limit) {
    return 0;
}
uint32_t avail = (uint32_t)limit - arg2;
if (avail < len) {
    len = avail;
}
FUN_0010e7b4(buf + arg2, arg1, len * 2);
if (buf[0] != 0) {
    *(uint16_t*)(arg0 + 0xce) = (uint16_t)(arg2 + len);
} else {
    *(uint16_t*)(arg0 + 0xce) = 0;
}
uint16_t ce = *(uint16_t*)(arg0 + 0xce);
buf[ce] = 0;
*(arg0 + 0xd0) = (uint8_t)(*(arg0 + 0xd0) | 4);
return (uint16_t)len;
}
