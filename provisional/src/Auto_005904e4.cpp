// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_00190d9c(uint32_t arg0);
void FUN_00190d74(void *arg0);
void FUN_005901a0(uint32_t *arg0, uint8_t *arg1, uint8_t *arg2);
void FUN_00301828(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);
extern "C" void Auto_005904e4(uint32_t* arg0, uint32_t arg1) __asm__("Auto_005904e4");
extern "C" void Auto_005904e4(uint32_t* arg0, uint32_t arg1) {
uint8_t *begin;
uint8_t *cap_end;
uint32_t cap_count;

begin = ((uint8_t **)arg0)[0];
cap_end = ((uint8_t **)arg0)[2];
cap_count = (uint32_t)(((uintptr_t)cap_end - (uintptr_t)begin) / 12u);
if (cap_count < arg1) {
    uint8_t *end_ptr;
    uint32_t size_count;
    uint32_t new_cap;
    uint32_t min_cap;
    uint8_t *new_buf;
    uint8_t *src;
    uint8_t *src_end;
    uint8_t *dst;

    if (arg1 > 0x15555555u) {
        FUN_00301828(8u, 0u, 0u, arg1, 0x15555555u);
    }

    end_ptr = ((uint8_t **)arg0)[1];
    size_count = (uint32_t)(((uintptr_t)end_ptr - (uintptr_t)begin) / 12u);
    new_cap = size_count + (size_count >> 1) + (size_count >> 3);
    min_cap = size_count + 32u;
    if (new_cap < min_cap) {
        new_cap = min_cap;
    }
    if (new_cap < arg1) {
        new_cap = arg1;
    }

    new_buf = (uint8_t *)FUN_00190d9c(new_cap * 12u);
    src = ((uint8_t **)arg0)[0];
    src_end = ((uint8_t **)arg0)[1];
    dst = new_buf;
    while (src != src_end) {
        if (dst != 0) {
            ((uint32_t *)dst)[0] = ((uint32_t *)src)[0];
            ((uint32_t *)dst)[1] = ((uint32_t *)src)[1];
            ((uint32_t *)dst)[2] = ((uint32_t *)src)[2];
        }
        src += 12;
        dst += 12;
    }

    {
        uint8_t *old_begin = ((uint8_t **)arg0)[0];
        uint8_t *old_end = ((uint8_t **)arg0)[1];
        uint32_t old_count;
        FUN_005901a0(arg0, old_begin, old_end);
        FUN_00190d74(((uint8_t **)arg0)[0]);
        old_end = ((uint8_t **)arg0)[1];
        old_begin = ((uint8_t **)arg0)[0];
        old_count = (uint32_t)(((uintptr_t)old_end - (uintptr_t)old_begin) / 12u);
        ((uint8_t **)arg0)[0] = new_buf;
        ((uint8_t **)arg0)[1] = new_buf + old_count * 12u;
        ((uint8_t **)arg0)[2] = new_buf + new_cap * 12u;
    }
}
}
