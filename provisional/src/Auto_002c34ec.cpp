// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002c34ec(uint8_t* arg0) __asm__("Auto_002c34ec");
extern "C" void Auto_002c34ec(uint8_t* arg0) {
uint8_t *r5;
uint32_t *r1;
uint32_t *sent;
int32_t sum;
int32_t r6;
int32_t val;

r5 = *(uint8_t **)(arg0 + 0x11C);
sum = (int32_t)((uint32_t)*(uint8_t *)(arg0 + 0x9D) + *(uint32_t *)(arg0 + 0x50));
if (sum > 0x7F) {
    r6 = 0x7F;
} else if (sum < 0) {
    r6 = 0;
} else {
    r6 = sum;
}
((void (*)(uint8_t *, uint8_t *))(uintptr_t)0x00287F60)(r5 + 8, arg0 + 0xF8);
r1 = *(uint32_t **)(r5 + 0xC);
sent = (uint32_t *)(r5 + 0xC);
if (r1 != sent) {
    do {
        val = (int32_t)(*(uint32_t *)((uint8_t *)r1 - 0xA8) + (uint32_t)*(uint8_t *)((uint8_t *)r1 - 0x5B));
        if (val > 0x7F) {
            val = 0x7F;
        } else if (val < 0) {
            val = 0;
        }
        if (val > r6) {
            break;
        }
        r1 = (uint32_t *)*r1;
    } while (r1 != sent);
}
((void (*)(uint8_t *, uint32_t *, uint8_t *))(uintptr_t)0x00287F9C)(r5 + 8, r1, arg0 + 0xF8);
}
