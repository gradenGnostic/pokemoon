// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t lbl_002D3D0C[];
extern void sub_002E7DEC(void* arg0);
extern void sub_002E7818(void* arg0);
extern void sub_0030181C(void* arg0);
extern void sub_00358090(void* arg0);
extern void sub_003BFE20(void* arg0);
extern void* sub_002E806C(void* arg0);
extern "C" void* Auto_002d3c50(void* arg0) __asm__("Auto_002d3c50");
extern "C" void* Auto_002d3c50(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(uint8_t**)self = lbl_002D3D0C;
*(uint8_t**)(self + 0x80) = lbl_002D3D0C + 0x60;
sub_002E7DEC(self);
sub_002E7818(self);
{
    int32_t count = *(int32_t*)(self + 0x354);
    int32_t i = 0;
    while (i < count) {
        uint8_t* slot = *(uint8_t**)(self + 0x14c + i * 4);
        uint8_t* inner = *(uint8_t**)(slot + 4);
        if (inner != 0) {
            (*(void (**)(void*))(*(uint8_t**)inner + 4))(inner);
            *(uint8_t**)(slot + 4) = 0;
        }
        i = i + 1;
    }
}
{
    int32_t i = 0;
    while (i < 0x80) {
        uint8_t** slotp = (uint8_t**)(self + 0x14c + i * 4);
        if (*slotp != 0) {
            sub_0030181C(*slotp);
            *slotp = 0;
        }
        i = i + 1;
    }
}
sub_00358090(*(void**)(self + 0xc0));
sub_003BFE20(*(void**)(self + 0xbc));
return sub_002E806C(self);
}
