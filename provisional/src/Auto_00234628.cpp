// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00234628(uint32_t arg0, uint32_t arg1) __asm__("Auto_00234628");
extern "C" uint32_t Auto_00234628(uint32_t arg0, uint32_t arg1) {
if (arg0 >= arg1) {
    return arg0;
}
uint32_t r4 = arg0;
if (r4 == 0u) {
    r4 = 1u;
}
uint32_t r5 = arg1;
uint32_t r6 = 0u;
uintptr_t r7 = (uintptr_t)*(uint32_t *)(uintptr_t)0x00234738u;
uint32_t r2 = 0u;
if (*(volatile uint8_t *)(r7 + 6u) != 0u) {
    uint32_t a0 = *(volatile uint32_t *)(r7 + 0x60u);
    uint32_t res = ((uint32_t (*)(uint32_t))(uintptr_t)0x00542D1Cu)(a0);
    r2 = *(volatile uint32_t *)(uintptr_t)res;
}
uint32_t c0 = *(uint32_t *)(uintptr_t)0x0023473Cu;
uint32_t obj = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x00190A78u)(c0, 0xEu, r2);
if (obj != 0u) {
    uint32_t r2b = 0u;
    if (*(volatile uint8_t *)(r7 + 6u) != 0u) {
        uint32_t a0b = *(volatile uint32_t *)(r7 + 0x60u);
        uint32_t resb = ((uint32_t (*)(uint32_t))(uintptr_t)0x00542D1Cu)(a0b);
        r2b = *(volatile uint32_t *)(uintptr_t)resb;
    }
    uint32_t obj2 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x00190A78u)(c0, 0xEu, r2b);
    uintptr_t table = (uintptr_t)*(volatile uint32_t *)((uintptr_t)obj2 + 0x38u);
    if (table != (uintptr_t)0u) {
        uint32_t maxv = *(volatile uint32_t *)(table + 8u);
        r6 = 0u;
        if (r5 <= maxv) {
            uint32_t count = *(volatile uint32_t *)(table + 4u);
            if (count != 0u) {
                uintptr_t base = (uintptr_t)*(volatile uint32_t *)(table + 0u);
                uint32_t idx = 0u;
                while (idx < count) {
                    uintptr_t entry = base + (uintptr_t)idx * 52u;
                    uint32_t v = *(volatile uint32_t *)(entry + 8u);
                    if (r5 <= v) {
                        r6 = v;
                        break;
                    }
                    idx++;
                }
            }
        }
    }
}
if (r5 <= r6) {
    r4 = r6;
}
while (r4 < r5) {
    r4 <<= 1;
}
return r4;
}
