// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_313F10(uint32_t);
uint32_t sub_4935AC(void*);
uint32_t sub_492D4C(void*, uint32_t);
uint32_t sub_492978(void*);
void sub_31904C(void*);
extern "C" uint32_t Auto_0031ef30(void* arg0) __asm__("Auto_0031ef30");
extern "C" uint32_t Auto_0031ef30(void* arg0) {
uint8_t* r5p = (uint8_t*)arg0;
uint32_t r7v = 0;
uint32_t v = sub_313F10(0x10000U);
if (v == 0x4000U || v == 0x8000U || v == 0xC000U) {
    uint32_t r8v = *(uint8_t*)(r5p + 0x18);
    for (;;) {
        uint32_t idx = sub_313F10(r8v) & 0xFFU;
        void* ent = *(void**)(r5p + idx * 4);
        uint32_t r6v = sub_4935AC(ent);
        uint32_t dv = sub_492D4C(ent, 0);
        dv = dv - 1U;
        if ((dv & r6v) == 0U) {
            continue;
        }
        ent = *(void**)(r5p + idx * 4);
        if (sub_492978(ent) != 0U) {
            break;
        }
        sub_31904C(*(void**)(r5p + idx * 4));
        r7v = 1;
        break;
    }
}
return r7v;
}
