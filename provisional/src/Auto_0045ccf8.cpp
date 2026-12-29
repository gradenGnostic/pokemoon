// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_3E8318(uint8_t* arg0, uint32_t arg1);
void sub_301A78(void* arg0, const void* arg1);
void sub_30181C(void* arg0);
void sub_430020(uint8_t* arg0);
extern const uint8_t g_45CDC0[];
extern "C" void Auto_0045ccf8(uint8_t* arg0) __asm__("Auto_0045ccf8");
extern "C" void Auto_0045ccf8(uint8_t* arg0) {
if (*(uint32_t*)(arg0 + 0x30) != 0) {
    sub_3E8318(*(uint8_t**)(arg0 + 0x30), 0);
}
if (*(uint32_t*)(arg0 + 0x10) != 0) {
    sub_301A78(*(void**)(arg0 + 0x10), g_45CDC0);
    *(uint32_t*)(arg0 + 0x10) = 0;
}
if (*(uint32_t*)(arg0 + 0x34) != 0) {
    uint8_t* obj = *(uint8_t**)(arg0 + 0x34);
    (*(void (**)(uint8_t*))(*(uint8_t**)obj + 4))(obj);
    *(uint32_t*)(arg0 + 0x34) = 0;
}
if (*(uint32_t*)(arg0 + 0x30) != 0) {
    sub_30181C(*(void**)(arg0 + 0x30));
    *(uint32_t*)(arg0 + 0x30) = 0;
}
if (*(uint32_t*)(arg0 + 8) != 0) {
    sub_430020(*(uint8_t**)(arg0 + 8));
    sub_30181C(*(void**)(arg0 + 8));
    *(uint32_t*)(arg0 + 8) = 0;
}
if (*(uint32_t*)(arg0 + 0xC) != 0) {
    uint8_t* obj = *(uint8_t**)(arg0 + 0xC);
    (*(void (**)(uint8_t*))(*(uint8_t**)obj + 4))(obj);
    *(uint32_t*)(arg0 + 0xC) = 0;
}
if (*(uint32_t*)(arg0 + 0x2C) != 0) {
    uint8_t* obj = *(uint8_t**)(arg0 + 0x2C);
    (*(void (**)(uint8_t*))(*(uint8_t**)obj + 4))(obj);
    *(uint32_t*)(arg0 + 0x2C) = 0;
}
*(uint32_t*)(arg0 + 0x18) = 0;
*(arg0 + 0x14) = 0;
}
