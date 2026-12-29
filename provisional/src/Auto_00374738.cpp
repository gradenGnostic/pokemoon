// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_003740D0(void* arg0, uint32_t arg1, uint32_t arg2);
uint32_t sub_0049D34C(void* arg0, uint32_t arg1);
void sub_0038D544(void* arg0, uint32_t arg1);
uint32_t sub_0049D968(void* arg0);
void sub_003AD2A0(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern "C" void* Auto_00374738(void* arg0) __asm__("_ZN5Field10FieldSound27ChangeFieldBGMByPokeRideSeaEv");
extern "C" void* Auto_00374738(void* arg0) {
uint8_t sp[12];
uint8_t* self = (uint8_t*)arg0;
uint32_t r5;
uint32_t v;
uint32_t literal;
r5 = sub_003740D0(self, (uint32_t)*(uint16_t*)(self + 0x1c), 1);
v = sub_0049D34C(*(void**)(self + 8), (uint32_t)*(uint16_t*)(self + 0x1c));
sub_0038D544(sp, v);
if (sub_0049D968(sp) != 0) {
    if ((int32_t)r5 == -1) {
        literal = *(uint32_t*)0x003747A8;
        *(uint32_t*)(self + 0x18) = literal;
        sub_003AD2A0(literal, 0x3c, 0);
    }
}
return sp;
}
