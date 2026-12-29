// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00190d9c(uint32_t arg0);
extern "C" void* Auto_0024146c(void* arg0, const void* arg1) __asm__("Auto_0024146c");
extern "C" void* Auto_0024146c(void* arg0, const void* arg1) {
uint8_t* src_begin;
uint8_t* src_end;
uint32_t size;
uint32_t cap;
uint8_t* buf;
uint8_t* cur;
uint8_t* dst;
((uint8_t**)arg0)[0] = (uint8_t*)0;
((uint8_t**)arg0)[1] = (uint8_t*)0;
((uint8_t**)arg0)[2] = (uint8_t*)0;
src_begin = ((uint8_t* const*)arg1)[0];
src_end = ((uint8_t* const*)arg1)[1];
size = (uint32_t)(src_end - src_begin);
cap = 0x20;
if (size >= 0x20) {
    cap = size;
}
buf = (uint8_t*)FUN_00190d9c(cap);
((uint8_t**)arg0)[0] = buf;
cur = src_begin;
dst = buf;
if (cur != src_end) {
    do {
        if (dst != (uint8_t*)0) {
            *dst = *cur;
        }
        cur = cur + 1;
        dst = dst + 1;
    } while (cur != src_end);
}
((uint8_t**)arg0)[2] = ((uint8_t**)arg0)[0] + cap;
((uint8_t**)arg0)[1] = ((uint8_t**)arg0)[0] + (uint32_t)(((uint8_t* const*)arg1)[1] - ((uint8_t* const*)arg1)[0]);
return arg0;
}
