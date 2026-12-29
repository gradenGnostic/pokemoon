// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0010e7b4(void* dst, const void* src, uint32_t len);
extern "C" void Auto_00280740(void* arg0, const uint8_t* arg1, uint32_t arg2) __asm__("Auto_00280740");
extern "C" void Auto_00280740(void* arg0, const uint8_t* arg1, uint32_t arg2) {
uint8_t* self;
const uint8_t* src;
uint32_t remaining;
if (arg2 == 0) {
    return;
}
self = (uint8_t*)arg0;
src = arg1;
remaining = arg2;
while (remaining != 0) {
    uint32_t cur = *(uint32_t*)(self + 0x44);
    uint32_t space = 0x40u - cur;
    if (space > remaining) {
        space = remaining;
    }
    FUN_0010e7b4(self + 4 + cur, src, space);
    src = src + space;
    remaining = remaining - space;
    cur = *(uint32_t*)(self + 0x44) + space;
    *(uint32_t*)(self + 0x44) = cur;
    if (cur >= 0x40u) {
        uint8_t** obj = (uint8_t**)self;
        void (*fn)(void*) = *(void (**)(void*))((*obj) + 0x1c);
        fn(arg0);
        *(uint32_t*)(self + 0x44) = 0;
        {
            uint32_t lo = *(uint32_t*)(self + 0x48);
            lo = lo + 1;
            *(uint32_t*)(self + 0x48) = lo;
            if (lo == 0) {
                uint32_t hi = *(uint32_t*)(self + 0x4c);
                hi = hi + 1;
                *(uint32_t*)(self + 0x4c) = hi;
            }
        }
    }
}
}
