// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_2343fc(uint8_t*, uint8_t*, uint32_t);
uint32_t sub_19fb34(uint8_t*, uint8_t*);
uint32_t sub_179274(uint8_t*, uint32_t);
extern "C" uint32_t Auto_00210660(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_00210660");
extern "C" uint32_t Auto_00210660(uint8_t* arg0, uint8_t* arg1) {
int8_t r7 = *(int8_t*)(arg0 + 0x3b);
uint32_t r6 = 0;
uint32_t ret = 0;
if (r7 == 0) {
    uint8_t sp4 = 0;
    uint8_t sp0 = arg1[4];
    uint8_t* ptr = (sp0 > 0) ? &sp4 : &sp0;
    sub_2343fc(arg0, ptr, 1);
    r6 = *(uint32_t*)(*(uint8_t**)(arg0 + 8) + 0x10);
    uint32_t sp8 = 0;
    sub_2343fc(arg0, (uint8_t*)&sp8, 4);
}
sub_2343fc(arg0, arg1 + 8, 8);
ret = sub_19fb34(arg0, arg1 + 0x10);
if (r7 == 0) {
    uint32_t r5v = *(uint32_t*)(*(uint8_t**)(arg0 + 8) + 0x10);
    sub_179274(arg0, r6);
    uint32_t diff = r5v - r6 - 4;
    sub_2343fc(arg0, (uint8_t*)&diff, 4);
    ret = sub_179274(arg0, r5v);
}
return ret;
}
