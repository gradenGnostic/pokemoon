// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_002D7260;
uint32_t sub_003F0BB8(void* arg0);
void* sub_00105500(uint32_t arg0, uint32_t arg1);
uint8_t* sub_003F467C(void* arg0, uint32_t arg1);
void sub_003F0C08(void* arg0, void* arg1);
extern "C" void Auto_002d71d4(uint8_t* arg0, uint32_t arg1) __asm__("Auto_002d71d4");
extern "C" void Auto_002d71d4(uint8_t* arg0, uint32_t arg1) {
void* obj = *(void**)(arg0 + 0x20);
uint32_t v = sub_003F0BB8(obj);
uint8_t* r = (uint8_t*)sub_00105500(0x20u, v);
uint8_t* out = (uint8_t*)0;
if (r != (uint8_t*)0) {
    uint32_t v2 = sub_003F0BB8(obj);
    out = sub_003F467C(r, v2);
    *(uint32_t*)(out + 0x18) = 0;
    *(uint32_t*)(out + 0x00) = g_002D7260;
    *(uint32_t*)(out + 0x1C) = 0;
}
sub_003F0C08(obj, (void*)out);
*(uint32_t*)(out + 0x18) = arg1;
}
