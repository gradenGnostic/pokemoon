// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* sub_17A570(uint32_t arg0);
uint8_t* sub_232878(uint8_t* arg0);
uint8_t* sub_241F3C(uint8_t* arg0);
uint8_t* sub_236F28(uint8_t* arg0);
void sub_241F4C(uint8_t* arg0, uint32_t arg1);
void sub_23704C(uint8_t* arg0, const void* arg1);
uint8_t* sub_1CA8D0(uint8_t* arg0, uint8_t* arg1);
void sub_2370AC(uint8_t* arg0, uint8_t* arg1);
extern uint32_t g_47C520;
extern uint32_t g_47C524;
extern uint32_t g_47C528;
extern uint8_t g_47C52C[];
extern uint32_t g_47C530;
extern uint32_t g_47C534;
extern "C" uint8_t* Auto_0047c44c(uint8_t* arg0) __asm__("Auto_0047c44c");
extern "C" uint8_t* Auto_0047c44c(uint8_t* arg0) {
uint8_t* obj = sub_17A570(0x50);
uint8_t* r4;
if (obj == 0) {
    r4 = 0;
} else {
    uint8_t* p = sub_232878(obj);
    *(uint32_t*)p = g_47C520;
    *(p + 5) = 0;
    p = sub_241F3C(p + 0x20);
    p = sub_236F28(p + 0x10);
    p = sub_236F28(p + 8);
    r4 = p - 0x38;
    *(uint32_t*)r4 = g_47C524;
    *(uint32_t*)(r4 + 8) = 0;
    *(uint32_t*)(r4 + 0x14) = 0;
    *(uint32_t*)(r4 + 0x18) = 0;
    *(uint32_t*)(r4 + 0xC) = 0;
    *(uint32_t*)(r4 + 0x10) = 0;
    sub_241F4C(r4 + 0x20, *(uint32_t*)(&g_47C528));
    *(uint32_t*)(r4 + 0x28) = 0;
    *(uint32_t*)(r4 + 0x2C) = 0;
    sub_23704C(r4 + 0x30, g_47C52C);
    *(uint32_t*)r4 = g_47C530;
    *(r4 + 0x40) = 0;
    uint8_t* q = sub_236F28(r4 + 0x44);
    *(uint32_t*)(q - 0x44) = g_47C534;
    r4 = q - 0x44;
}
r4 = sub_1CA8D0(r4, arg0);
*(r4 + 0x40) = *(arg0 + 0x40);
sub_2370AC(r4 + 0x44, arg0 + 0x44);
return r4;
}
