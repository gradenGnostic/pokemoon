// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0027168c;
extern "C" void Auto_0027159c(uint8_t* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_0027159c");
extern "C" void Auto_0027159c(uint8_t* arg0, int32_t arg1, int32_t arg2) {
uint32_t field_38 = *(uint32_t*)(arg0 + 0x38);
uint16_t* r7 = (uint16_t*)(uintptr_t)(*(uint32_t*)(arg0 + 0x14) + (((field_38 * (uint32_t)arg2) + (uint32_t)arg1) * 2));
uint32_t r4 = 0;
do {
    uint32_t sb = (uint32_t)arg1 + (r4 << 3);
    uint32_t r1 = 0;
    do {
        if (((uint32_t)arg2 + r1) >= *(uint16_t*)(arg0 + 0x1a)) {
            break;
        }
        {
            uint32_t r5 = (r1 + (r4 << 3)) << 3;
            uint32_t ip_idx = (field_38 * r1) + (r4 << 3);
            uint32_t r3 = 0;
            do {
                if ((sb + r3) >= *(uint16_t*)(arg0 + 0x18)) {
                    break;
                }
                {
                    uint32_t r6b = *(uint8_t*)(arg0 + r5 + 0x400);
                    uint16_t* dst = r7 + ip_idx;
                    if ((ip_idx & 1u) != 0u) {
                        *dst = (uint16_t)(r6b | *dst);
                    } else {
                        uint32_t fp_off = (r3 >> 1) + (r4 << 2) + (r1 << 3);
                        uint8_t* lr2 = arg0 + fp_off;
                        uint32_t fpb = *(uint8_t*)(lr2 + 0x380);
                        uint32_t lrb = *(uint8_t*)(lr2 + 0x3c0);
                        *dst = (uint16_t)(r6b | (fpb << 8));
                        *(dst + 1) = (uint16_t)(DAT_0027168c & (lrb << 8));
                    }
                    r3++;
                    r5++;
                    ip_idx++;
                }
            } while (r3 < 8);
        }
        r1++;
    } while (r1 < 8);
    r4++;
} while (r4 < 2);
return;
}
