// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_00490C40(void* arg0);
uint32_t sub_004908E0(void* arg0);
extern "C" uint8_t Auto_004920f0(void* arg0) __asm__("_ZNK3pml8pokepara9CoreParam11GetDirtTypeEv");
extern "C" uint8_t Auto_004920f0(void* arg0) {
void* v6 = arg0;
uint32_t v4 = 0;
for (;;) {
    uint8_t v5 = (uint8_t)v4;
    if (v5 < 5) {
        void* c = *(void**)((uint8_t*)v6 + 0xC);
        if (sub_00490C40(c) != 0) {
            c = *(void**)((uint8_t*)v6 + 0xC);
            uint32_t flags = sub_004908E0(c);
            uint32_t bit = ((uint32_t)1u << v5) & 0xFFu;
            if ((flags & bit) != 0) {
                c = *(void**)((uint8_t*)v6 + 0xC);
                return (uint8_t)sub_00490C40(c);
            }
        }
    }
    v4 = v4 + 1;
    if (v4 >= 5) {
        return 0;
    }
}
}
