// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003158a4(uint16_t value, uint8_t flag);
uint16_t FUN_0031587c(uint32_t id);
uint32_t FUN_0031e524(uint16_t value);
uint16_t FUN_0031e444(uint16_t value);
uint32_t FUN_0031e6a8(uint16_t value);
extern const uint16_t g_unk_table_00313d7c[];
extern "C" void Auto_00313d7c(const uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00313d7c");
extern "C" void Auto_00313d7c(const uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) {
uint16_t v6 = (uint16_t)((uint16_t)arg0[6] | ((uint16_t)arg0[7] << 8));
if (v6 == 0) {
    arg1[0] = 0;
    arg1[1] = 0;
    arg1[2] = 0;
    return;
}
{
    uint16_t v0 = (uint16_t)((uint16_t)arg0[0] | ((uint16_t)arg0[1] << 8));
    uint8_t v2 = arg0[2];
    FUN_003158a4(v0, v2);
}
{
    uint16_t r6 = (uint16_t)FUN_0031587c(0x2Au);
    uint16_t r0b = (uint16_t)FUN_0031587c(0x2Bu);
    uint16_t v4 = (uint16_t)((uint16_t)arg0[4] | ((uint16_t)arg0[5] << 8));
    if ((v4 == r6) && (v6 == r0b)) {
        uint16_t r0c = (uint16_t)FUN_0031587c(0x2Cu);
        arg1[0] = (uint8_t)(r0c & 0xFFu);
        arg1[1] = (uint8_t)((r0c >> 8) & 0xFFu);
        arg1[2] = 3;
        return;
    }
    {
        uint32_t idx = FUN_0031e524(v6);
        uint16_t tv = 0;
        if (idx < 0x12u) {
            tv = g_unk_table_00313d7c[idx];
        }
        if (v4 == tv) {
            uint16_t r = FUN_0031e444(v6);
            if (r != 0) {
                arg1[0] = (uint8_t)(r & 0xFFu);
                arg1[1] = (uint8_t)((r >> 8) & 0xFFu);
                arg1[2] = 2;
                return;
            }
            {
                uint32_t f = FUN_0031e6a8(v6);
                if (f == 0) {
                    arg1[0] = (uint8_t)(v6 & 0xFFu);
                    arg1[1] = (uint8_t)((v6 >> 8) & 0xFFu);
                    arg1[2] = 1;
                    return;
                }
                if ((v6 == 0x17Eu) || (v6 == 0x137u)) {
                    arg1[0] = (uint8_t)(v6 & 0xFFu);
                    arg1[1] = (uint8_t)((v6 >> 8) & 0xFFu);
                    arg1[2] = 1;
                    return;
                }
            }
        }
    }
}
arg1[0] = 0;
arg1[1] = 0;
arg1[2] = 0;
return;
}
