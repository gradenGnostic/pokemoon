// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00190d9c(uint32_t arg0);
extern "C" void* Auto_0024137c(void* arg0, const void* arg1) __asm__("Auto_0024137c");
extern "C" void* Auto_0024137c(void* arg0, const void* arg1) {
uint32_t* src_begin;
uint32_t* src_end;
uint32_t count;
uint32_t cap;
uint32_t* buf;
uint32_t* cur;
uint32_t* dst;
((uint32_t**)arg0)[0] = (uint32_t*)0;
((uint32_t**)arg0)[1] = (uint32_t*)0;
((uint32_t**)arg0)[2] = (uint32_t*)0;
src_begin = ((uint32_t* const*)arg1)[0];
src_end = ((uint32_t* const*)arg1)[1];
count = (uint32_t)(src_end - src_begin);
cap = 0x20;
if (count >= 0x20) {
    cap = count;
}
buf = (uint32_t*)FUN_00190d9c(cap * 4);
((uint32_t**)arg0)[0] = buf;
cur = src_begin;
dst = buf;
if (cur != src_end) {
    do {
        if (dst != (uint32_t*)0) {
            *dst = *cur;
        }
        cur = cur + 1;
        dst = dst + 1;
    } while (cur != src_end);
}
{
    uint32_t* begin = ((uint32_t**)arg0)[0];
    uint32_t byte_size = (uint32_t)(((uint8_t*)((uint32_t* const*)arg1)[1] - (uint8_t*)((uint32_t* const*)arg1)[0])) & 0xFFFFFFFCu;
    ((uint32_t**)arg0)[1] = (uint32_t*)((uint8_t*)begin + byte_size);
    ((uint32_t**)arg0)[2] = begin + cap;
}
return arg0;
}
