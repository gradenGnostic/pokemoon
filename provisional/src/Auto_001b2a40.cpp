// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_literal_001B2ADC;
extern uint32_t g_literal_001B2AE0;
void sub_001B28C4(void* arg0);
void sub_001B2818(void* arg0);
void sub_001B2580(void* arg0, uint32_t arg1);
void sub_00233734(void* arg0, void* arg1);
extern "C" void* Auto_001b2a40(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3) __asm__("Auto_001b2a40");
extern "C" void* Auto_001b2a40(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t*)(self + 0x00) = g_literal_001B2ADC;
*(uint32_t*)(self + 0x10) = 0;
*(uint32_t*)(self + 0x04) = arg1;
*(uint32_t*)(self + 0x08) = g_literal_001B2AE0;
*(uint8_t*)(self + 0x14) = 1;
*(uint32_t*)(self + 0x0C) = 0;
*(uint32_t*)(self + 0x18) = 0;
*(uint32_t*)(self + 0x1C) = 0;
*(uint32_t*)(self + 0x20) = 0;
*(uint8_t*)(self + 0x24) = 1;
*(uint32_t*)(self + 0x28) = 0;
sub_001B28C4(self);
if (*(uint32_t*)(self + 0x04) != 0) {
    sub_001B2818(self);
    sub_001B2580(self, 1u);
} else {
    uint32_t tmp = 0;
    sub_00233734(self + 0x08, &tmp);
}
return arg0;
}
