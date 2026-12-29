// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t sub_003f0bb8(uint8_t*);
extern uint8_t* sub_00105500(uint32_t, uint32_t);
extern uint8_t* sub_0038a334(uint8_t*, uint32_t);
extern void sub_003f0c08(uint8_t*, uint8_t*);
extern void sub_00107374(uint32_t);
extern "C" uint8_t* Auto_00389d40(uint8_t* arg0, uint8_t* arg1, uint32_t arg2) __asm__("Auto_00389d40");
extern "C" uint8_t* Auto_00389d40(uint8_t* arg0, uint8_t* arg1, uint32_t arg2) {
uint8_t* r7 = *(uint8_t**)(arg0 + 0x20);
uint32_t v = sub_003f0bb8(r7);
uint8_t* r4 = sub_00105500(0x78, v);
if (r4 != 0) {
    uint32_t v2 = sub_003f0bb8(r7);
    r4 = sub_0038a334(r4, v2);
}
sub_003f0c08(r7, r4);
sub_00107374(0xb);
*(uint8_t**)(r4 + 0x20) = arg1;
*(uint8_t*)(r4 + 0x25) = (uint8_t)arg2;
*(uint8_t*)(r4 + 0x24) = 0;
*(uint32_t*)(r4 + 0x18) = 0;
return r4;
}
