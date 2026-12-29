// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t sub_2FE39E(int32_t arg0, void* arg1);
extern uint32_t sub_2FE3B4(uint32_t arg0, void* arg1);
extern void sub_2FE3F8(void* arg0, uint32_t arg1, const uint8_t* arg2, uint32_t arg3);
extern "C" void Auto_00100380(uint32_t* arg0, int32_t arg1, uint32_t* arg2) __asm__("_printf_int_dec");
extern "C" void Auto_00100380(uint32_t* arg0, int32_t arg1, uint32_t* arg2) {
uint32_t prefix_len = 0;
const uint8_t *prefix = (const uint8_t *)"";
uint32_t val;

if (arg1 == 0x75) {
    val = sub_2FE3B4(*(uint32_t *)arg2, (void *)arg0);
} else {
    val = (uint32_t)sub_2FE39E((int32_t)*(uint32_t *)arg2, (void *)arg0);
    if ((int32_t)val < 0) {
        val = 0u - val;
        prefix = (const uint8_t *)"-";
        prefix_len = 1;
    } else {
        uint32_t flags = *arg0;
        if ((flags & 2u) != 0u) {
            prefix = (const uint8_t *)"+";
            prefix_len = 1;
        } else if ((flags & 4u) != 0u) {
            prefix = (const uint8_t *)" ";
            prefix_len = 1;
        }
    }
}

{
    uint8_t *buf = (uint8_t *)arg0 + 0x24;
    uint32_t count = 0;
    while (val != 0u) {
        uint32_t rem = val % 10u;
        val = val / 10u;
        buf[count] = (uint8_t)(rem + 0x30u);
        count = count + 1;
    }
    sub_2FE3F8((void *)arg0, count, prefix, prefix_len);
}
}
