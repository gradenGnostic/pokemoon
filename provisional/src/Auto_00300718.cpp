// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_003006cc(uint8_t *arg0);
extern uint32_t DAT_00300758;
extern "C" void Auto_00300718(uint8_t* arg0) __asm__("Auto_00300718");
extern "C" void Auto_00300718(uint8_t* arg0) {
uint32_t v = *(uint32_t *)(arg0 + 0xC);
v = v & 0xFFFFFFDFu;
*(uint32_t *)(arg0 + 0xC) = v;
if (*(uint32_t *)(arg0 + 0x18) != *(uint32_t *)(arg0 + 0x28)) {
    FUN_003006cc(arg0);
    v = *(uint32_t *)(arg0 + 0xC);
    v = (v & 0xFFFFCFFFu) | 0x10u;
    *(uint32_t *)(arg0 + 0xC) = v;
    *(uint32_t *)(arg0 + 0x18) = *(uint32_t *)(arg0 + 0x28);
    v = *(uint32_t *)(arg0 + 0x10);
    *(uint32_t *)(arg0 + 0x2C) = v;
    *(uint32_t *)(arg0 + 0x4) = v;
}
v = *(uint32_t *)(arg0 + 0xC);
v = v & DAT_00300758;
*(uint32_t *)(arg0 + 0xC) = v;
}
