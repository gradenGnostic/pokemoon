// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t lit_48CF8C;
extern uint32_t lit_48CF90;
extern uint32_t sub_48CF94(uint32_t, uint32_t);
extern uint32_t sub_48CE9C(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t Auto_0048cee0(uint32_t arg0, uint32_t arg1) __asm__("Auto_0048cee0");
extern "C" uint32_t Auto_0048cee0(uint32_t arg0, uint32_t arg1) {
uint8_t* base = (uint8_t*)(uintptr_t)arg0;
if (base[0x28] == 6) {
    uint32_t v = *(uint32_t*)(base + 0x34) & 0xFFu;
    if (v == 1) {
        uint8_t* t = (uint8_t*)(uintptr_t)lit_48CF8C;
        return sub_48CE9C(arg0, (uint32_t)t[arg1 * 2], (uint32_t)t[arg1 * 2 + 1]);
    }
    if (v == 2) {
        uint8_t* t = (uint8_t*)(uintptr_t)lit_48CF90;
        return sub_48CE9C(arg0, (uint32_t)t[arg1 * 2], (uint32_t)t[arg1 * 2 + 1]);
    }
}
uint32_t r2 = sub_48CF94(arg0, arg1);
return sub_48CE9C(arg0, 0, r2);
}
