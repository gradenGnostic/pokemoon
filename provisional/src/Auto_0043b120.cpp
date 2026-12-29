// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint16_t DAT_0043b230;
void FUN_0035be88(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" void Auto_0043b120(uint8_t* arg0, uint32_t arg1, uint16_t arg2, uint16_t arg3, uint8_t arg4, uint8_t arg5) __asm__("Auto_0043b120");
extern "C" void Auto_0043b120(uint8_t* arg0, uint32_t arg1, uint16_t arg2, uint16_t arg3, uint8_t arg4, uint8_t arg5) {
uint8_t *base = arg0;
uint16_t key = (uint16_t)arg1;
uint16_t sentinel = DAT_0043b230;
uint32_t idx = 0u;
if (key != sentinel) {
    for (;;) {
        uint16_t v = *(uint16_t *)(base + idx * 2u + 0x28u);
        if (v == key) {
            break;
        }
        v = *(uint16_t *)(base + idx * 2u + 0x2Au);
        if (v == key) {
            idx = idx + 1u;
            break;
        }
        idx += 2u;
        if (idx >= 0x32u) {
            idx = 0x32u;
            break;
        }
    }
} else {
    idx = 0x32u;
}
if (idx >= 0x32u) {
    idx = 0u;
    for (;;) {
        uint16_t v = *(uint16_t *)(base + idx * 2u + 0x28u);
        if (v == sentinel) {
            break;
        }
        v = *(uint16_t *)(base + idx * 2u + 0x2Au);
        if (v == sentinel) {
            idx = idx + 1u;
            break;
        }
        idx += 2u;
        if (idx >= 0x32u) {
            idx = 0x32u;
            break;
        }
    }
}
if (idx < 0x32u) {
    *(uint16_t *)(base + idx * 2u + 0x28u) = key;
    *(uint16_t *)(base + idx * 2u + 0x8Cu) = (uint16_t)arg2;
    *(uint16_t *)(base + idx * 2u + 0xF0u) = (uint16_t)arg3;
    *(base + idx + 0x158u) = (uint8_t)arg4;
    *(base + idx + 0x18Au) = (uint8_t)arg5;
    return;
}
FUN_0035be88(0u, 0u, 0u, 0u);
}
