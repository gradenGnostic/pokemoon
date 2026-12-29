// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t sub_003E9F3C(uint32_t arg0);
extern "C" void Auto_0039a580(void* arg0) __asm__("_ZN5Field9EventWork20ClearReviveItemFlagsEv");
extern "C" void Auto_0039a580(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
uint8_t old = self[0x9C4];
self[0x9C4] = 0;
if (old != 0u) {
    uint32_t i;
    for (i = 0x7E0u; i <= 0x81Bu; ++i) {
        uint32_t idx = (uint32_t)(uint16_t)i;
        uint8_t *p = self + 0x7D4u + (idx >> 3);
        uint8_t mask = (uint8_t)(1u << (idx & 7u));
        if ((p[0] & mask) != 0u) {
            uint32_t r = sub_003E9F3C(100u);
            if (r <= 30u) {
                p[0] = (uint8_t)(p[0] & (uint8_t)(~mask));
            }
        }
    }
}
}
