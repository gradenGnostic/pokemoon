// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0100ea4(const uint16_t *arg0);
int32_t FUN_003b96c4(const uint16_t *arg0);
extern const uint32_t DAT_003babac;
extern "C" uint32_t Auto_003baa90(uint16_t* arg0, int32_t* arg1) __asm__("Auto_003baa90");
extern "C" uint32_t Auto_003baa90(uint16_t* arg0, int32_t* arg1) {
const uint16_t *p = (const uint16_t *)arg0;
int32_t len = FUN_0100ea4(p);
int32_t i;
int32_t result;
uint32_t range;
if (len < 8) {
    return 0u;
}
if ((len >= 9) && (p[8] != 0x2Eu)) {
    return 0u;
}
for (i = 0; i < 4; ++i) {
    uint16_t c = p[i];
    uint16_t v = (uint16_t)(c - 0x30u);
    if (v > 9u) {
        v = (uint16_t)(c - 0x41u);
        if (v > 0x19u) {
            v = (uint16_t)(c - 0x61u);
            if (v > 0x19u) {
                if (c != 0x5Fu) {
                    return 0u;
                }
            }
        }
    }
}
result = FUN_003b96c4(p);
range = (uint32_t)result - 1u;
if (range < DAT_003babac) {
    if (arg1 != 0) {
        *arg1 = result;
    }
    return 1u;
}
return 0u;
}
