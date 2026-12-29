// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint32_t DAT_004a9c90;
extern const uint32_t DAT_004a9c94;
extern void FUN_001074bc(uint32_t a, uint32_t b, uint32_t c);
extern uint32_t FUN_004a94d0(uint8_t *p);
extern int32_t FUN_004a6a0c(uint8_t *p, uint32_t a);
extern uint32_t FUN_004a68d4(uint8_t *p, uint32_t a, uint32_t b);
extern uint32_t FUN_004a9100(uint8_t *p, uint16_t v);
extern uint32_t FUN_004a9020(uint8_t *p, uint16_t v);
extern "C" uint32_t Auto_004a9b60(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_004a9b60");
extern "C" uint32_t Auto_004a9b60(uint8_t* arg0, uint8_t* arg1) {
uint32_t v;
v = (uint32_t)arg0[4] | ((uint32_t)arg0[5] << 8) | ((uint32_t)arg0[6] << 16) | ((uint32_t)arg0[7] << 24);
if (v != DAT_004a9c90) {
    FUN_001074bc(0u, 0u, 0u);
}
v = (uint32_t)arg0[4] | ((uint32_t)arg0[5] << 8) | ((uint32_t)arg0[6] << 16) | ((uint32_t)arg0[7] << 24);
if (v != DAT_004a9c90) {
    FUN_001074bc(0u, 0u, 0u);
}
{
    uint32_t field8;
    uint32_t mode;
    field8 = (uint32_t)arg0[8] | ((uint32_t)arg0[9] << 8) | ((uint32_t)arg0[10] << 16) | ((uint32_t)arg0[11] << 24);
    mode = (field8 >> 6) & 7u;
    if (mode != 0u) {
        uint32_t r7;
        int32_t r4;
        r7 = FUN_004a94d0(arg0);
        r4 = FUN_004a6a0c(arg1, r7);
        if (r4 < 1) {
            return 0u;
        }
        while (1) {
            uint16_t val;
            val = (uint16_t)FUN_004a68d4(arg1, (uint32_t)r4, r7);
            if (FUN_004a9100(arg0, val) != 0u) {
                return (uint32_t)(uint16_t)r4;
            }
            val = (uint16_t)FUN_004a68d4(arg1, (uint32_t)r4, r7);
            if (FUN_004a9020(arg0, val) != 0u) {
                return (uint32_t)(uint16_t)r4;
            }
            r4 = r4 - 1;
            if (r4 < 1) {
                return 0u;
            }
        }
    } else {
        uint32_t r4;
        r4 = DAT_004a9c94;
        while (1) {
            if (FUN_004a9100(arg0, (uint16_t)r4) != 0u) {
                return (uint32_t)(uint16_t)r4;
            }
            if (FUN_004a9020(arg0, (uint16_t)r4) != 0u) {
                return (uint32_t)(uint16_t)r4;
            }
            r4 = r4 - 1;
            if ((int32_t)r4 < 1) {
                return 0u;
            }
        }
    }
}
}
