// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint32_t DAT_0015ae4c;
extern uint32_t FUN_0015ed24(uint32_t arg0, uint32_t arg1);
extern "C" uint32_t Auto_0015ada4(void* arg0) __asm__("Auto_0015ada4");
extern "C" uint32_t Auto_0015ada4(void* arg0) {
uint8_t *p = (uint8_t *)*(uint32_t *)((uint8_t *)arg0 + 0x10);
uint32_t i;
uint32_t limit;
if (p == 0) {
    return 1;
}
limit = DAT_0015ae4c;
for (i = 0; i < limit; i = i + 1) {
    if (FUN_0015ed24((uint32_t)(uint16_t)i, 0) != 0) {
        p = (uint8_t *)*(uint32_t *)((uint8_t *)arg0 + 0x10);
        if (p == 0) {
            return 1;
        }
        {
            uint32_t byte_index = (i >> 3) + 0x7c;
            uint8_t mask = (uint8_t)(1u << (i & 7));
            if ((p[byte_index] & mask) == 0) {
                return 1;
            }
        }
    }
}
return 0;
}
