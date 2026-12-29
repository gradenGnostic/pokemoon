// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_00190d9c(uint32_t size);
void FUN_002feaa8(void *ptr);
void FUN_00301828(uint32_t code, const void *msg, uint32_t limit);
extern "C" void Auto_00590f14(uint32_t* arg0, uint32_t arg1) __asm__("Auto_00590f14");
extern "C" void Auto_00590f14(uint32_t* arg0, uint32_t arg1) {
uint8_t *self = (uint8_t *)arg0;
uint32_t req = arg1;
if (req > 0x1FFFFFFFu) {
    /* asm loads a PC-relative message pointer into r1/r2 and passes [sp]=0x1FFFFFFF;
       the exact literal address/value is not available here. */
    FUN_00301828(8u, (const void *)0, 0x1FFFFFFFu);
}
uint8_t *begin = *(uint8_t **)self;
uint8_t *endp = *(uint8_t **)(self + 4);
uint8_t *cap = *(uint8_t **)(self + 8);
uint32_t cur_cap = (uint32_t)(((uintptr_t)cap - (uintptr_t)begin) / 8u);
if (req <= cur_cap) {
    return;
}
uint32_t count = (uint32_t)(((uintptr_t)endp - (uintptr_t)begin) / 8u);
uint32_t suggested = count + (count >> 1) + (count >> 3);
uint32_t alt = count + 32u;
if (alt > suggested) {
    suggested = alt;
}
uint32_t new_cap = req;
if (req < suggested) {
    new_cap = suggested;
}
uint8_t *new_buf = (uint8_t *)FUN_00190d9c(new_cap * 8u);
uint8_t *dst = new_buf;
uint8_t *src = begin;
if (src != endp) {
    do {
        if (dst != 0) {
            *(uint16_t *)dst = *(uint16_t *)src;
            *(uint32_t *)(dst + 4) = *(uint32_t *)(src + 4);
        }
        src += 8;
        dst += 8;
    } while (src != endp);
}
if (begin != 0) {
    uint8_t *p = begin - 8;
    void (*fn)(void *) = *(void (**)(void *))p;
    if (fn != 0) {
        fn((void *)p);
    } else {
        FUN_002feaa8((void *)p);
    }
}
{
    uint8_t *old_begin = *(uint8_t **)(self);
    uint8_t *old_end = *(uint8_t **)(self + 4);
    uint32_t old_size = (uint32_t)(((uintptr_t)old_end - (uintptr_t)old_begin) & ~(uintptr_t)7u);
    *(uint8_t **)self = new_buf;
    *(uint8_t **)(self + 4) = new_buf + old_size;
    *(uint8_t **)(self + 8) = new_buf + (uintptr_t)new_cap * 8u;
}
return;
}
