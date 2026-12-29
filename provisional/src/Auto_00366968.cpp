// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_003669F0;
extern float DAT_003669F4;
extern float DAT_003669F8;
void sub_100050(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
extern "C" void* Auto_00366968(void* arg0) __asm__("_ZN4gfl29animation19AnimationControllerC1Ev");
extern "C" void* Auto_00366968(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
sub_100050((void*)(self + 8), DAT_003669F0, 0x34, 2);
self = (uint8_t*)arg0;
*(uint32_t*)(self + 0x70) = 0;
*(float*)(self + 0x7C) = DAT_003669F4;
*(uint8_t*)(self + 0x80) = 0;
*(uint8_t*)(self + 0x81) = (uint8_t)(*(uint8_t*)(self + 0x81) | 3);
*(uint8_t*)(self + 0x82) = 0;
*(uint8_t*)(self + 0x83) = 0xFF;
*(uint32_t*)(self + 0xB4) = 0;
*(uint32_t*)(self + 0xE8) = 0;
*(uint32_t*)(self + 0x11C) = 0;
*(uint32_t*)(self + 0x150) = 0;
*(float*)(self + 0x154) = DAT_003669F8;
*(float*)(self + 0x158) = DAT_003669F8;
*(float*)(self + 0x15C) = DAT_003669F8;
*(float*)(self + 0x160) = DAT_003669F4;
*(float*)(self + 0x164) = DAT_003669F8;
*(float*)(self + 0x168) = DAT_003669F8;
*(float*)(self + 0x16C) = DAT_003669F8;
*(float*)(self + 0x170) = DAT_003669F4;
*(uint32_t*)(self + 0x174) = 0;
*(uint32_t*)(self + 0x178) = 0;
return (void*)self;
}
