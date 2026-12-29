// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002bd87c(uint8_t *arg0);
extern "C" uint32_t Auto_002bd744(uint8_t* arg0, uint32_t arg1, uint32_t* arg2) __asm__("Auto_002bd744");
extern "C" uint32_t Auto_002bd744(uint8_t* arg0, uint32_t arg1, uint32_t* arg2) {
uint32_t remaining = arg1;
uint32_t cur = *(uint32_t *)(arg0 + 0x58);
uint32_t limit = *(uint32_t *)(arg0 + 0x60);
if (cur + remaining < limit) {
    *(uint32_t *)(arg0 + 0x58) = cur + remaining;
    return 1;
}
do {
    uint32_t limit2 = *(uint32_t *)(arg0 + 0x60);
    uint32_t cur2 = *(uint32_t *)(arg0 + 0x58);
    remaining = remaining - (limit2 - cur2);
    if (*(arg0 + 0x27) != 0) {
        *(uint32_t *)(arg0 + 0x5C) = 0;
        uint8_t *obj = *(uint8_t **)(arg0 + 0x18);
        *(uint32_t *)(arg0 + 0x60) = *(uint32_t *)(obj + 0x10);
        *(uint32_t *)(arg0 + 0x58) = 0;
    } else {
        uint8_t *obj = *(uint8_t **)(arg0 + 0x18);
        if (*(obj + 8) != 0) {
            *(uint32_t *)(arg0 + 0x5C) = *(uint32_t *)(obj + 0x0C);
            uint8_t *obj2 = *(uint8_t **)(arg0 + 0x18);
            *(uint32_t *)(arg0 + 0x60) = *(uint32_t *)(obj2 + 0x10);
            *(uint32_t *)(arg0 + 0x58) = *(uint32_t *)(arg0 + 0x5C);
        } else {
            uint32_t (*cb)(uint32_t *, uint32_t) = *(uint32_t (**)(uint32_t *, uint32_t))(arg0 + 0x30);
            if (cb == 0) {
                *(uint32_t *)(arg0 + 0x58) = *(uint32_t *)(arg0 + 0x60);
                *(arg0 + 0x51) = 1;
                return 0;
            }
            {
                uint32_t tmp = *(uint32_t *)(arg0 + 0x54);
                if (cb(&tmp, *(uint32_t *)(arg0 + 0x34)) == 0) {
                    *(uint32_t *)(arg0 + 0x58) = *(uint32_t *)(arg0 + 0x60);
                    *(arg0 + 0x51) = 1;
                    return 0;
                }
                *(uint32_t *)(arg0 + 0x54) = tmp;
                FUN_002bd87c(arg0);
                *(uint32_t *)(arg0 + 0x58) = *(uint32_t *)(arg0 + 0x5C);
            }
        }
    }
    *arg2 = *arg2 + 1;
    cur = *(uint32_t *)(arg0 + 0x58);
    limit = *(uint32_t *)(arg0 + 0x60);
} while (cur + remaining >= limit);
*(uint32_t *)(arg0 + 0x58) = cur + remaining;
return 1;
}
