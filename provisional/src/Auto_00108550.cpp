// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t f_00108d90(uint32_t, uint32_t, uint32_t, uint32_t);
void f_00107a18(uint32_t, uint32_t, uint32_t);
uint32_t f_00108ed0(uint32_t, int32_t);
extern uintptr_t g_001085c8;
extern uintptr_t g_001085cc;
extern "C" uint32_t Auto_00108550() __asm__("Auto_00108550");
extern "C" uint32_t Auto_00108550() {
uint8_t *s = (uint8_t *)g_001085c8;
s[0] = 0;
if (s[2] != 0) {
    uint32_t lo = *(uint32_t *)(s + 0x1c);
    uint32_t hi = *(uint32_t *)(s + 0x20);
    uint32_t r = f_00108d90(lo, hi, (uint32_t)*(uint16_t *)(s + 4), (uint32_t)*(uint16_t *)(s + 6));
    if ((r >> 31) != 0) {
        f_00107a18(r, (uint32_t)0x00108584u, 1u);
    }
    uintptr_t *table = (uintptr_t *)g_001085cc;
    for (uint32_t i = 0; i < 8; i++) {
        uintptr_t fn = table[i];
        if (fn != 0) {
            ((void (*)(void))fn)();
        }
    }
    s[2] = 0;
    uint32_t v = *(uint32_t *)(s + 8);
    int32_t b = (int32_t)(int8_t)s[3];
    if (v != 0) {
        return f_00108ed0(v, b);
    }
}
return 0;
}
