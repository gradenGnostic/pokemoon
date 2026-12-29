// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_004b1e44(uint8_t* arg0, uint32_t* arg1) __asm__("Auto_004b1e44");
extern "C" uint32_t Auto_004b1e44(uint8_t* arg0, uint32_t* arg1) {
uint8_t* r7 = arg0 - 4;
((void (*)(uint8_t*, uint32_t))(uintptr_t)0x00108A70)(arg0 + 0x2A, 0x20);
uint8_t* begin = *(uint8_t**)arg1;
uint8_t* end = *(uint8_t**)(arg1 + 1);
uint16_t len = (uint16_t)((uint32_t)(end - begin));
*(uint16_t*)(r7 + 0x2C) = len;
if (len <= 0x20) {
    uint32_t i = 0;
    if ((int16_t)len > 0) {
        do {
            uint8_t* cur_begin = *(uint8_t**)arg1;
            uint8_t* cur_end = *(uint8_t**)(arg1 + 1);
            uint32_t cur_len = (uint32_t)(cur_end - cur_begin);
            if (cur_len <= i) {
                uint32_t lit = *(uint32_t*)(uintptr_t)0x004B1EF8;
                ((void (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x00301828)(9, lit, lit, i, cur_len);
            }
            uint8_t* b = *(uint8_t**)arg1;
            *(r7 + 0x2E + i) = *(b + i);
            i = i + 1;
        } while ((uint32_t)*(uint16_t*)(r7 + 0x2C) > i);
    }
} else {
    /* observed path: sets r0-r3 to 0 then nop; falls through */
}
*(r7 + 0x54) = 1;
return 1;
}
