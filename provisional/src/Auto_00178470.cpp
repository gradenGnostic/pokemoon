// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_001788A0(void* arg0);
void sub_00177FDC(void* arg0);
void sub_00178084(void* arg0, void* arg1, void* arg2, uint32_t arg3);
extern "C" uint8_t* Auto_00178470(uint8_t* arg0, uint32_t arg1) __asm__("Auto_00178470");
extern "C" uint8_t* Auto_00178470(uint8_t* arg0, uint32_t arg1) {
*(uint32_t*)(arg0 + 0) = arg1;
*(uint16_t*)(arg0 + 4) = 0;
*(uint16_t*)(arg0 + 6) = 0x80;
*(uint8_t*)(arg0 + 0x48) = 0;
*(uint8_t*)(arg0 + 0x49) = 0;
*(uint32_t*)(arg0 + 0x4C) = 0xFFFFFFFFU;
*(uint32_t*)(arg0 + 0x50) = 0xFFFFFFFFU;
*(uint32_t*)(arg0 + 0x54) = 0xFFFFFFFFU;
sub_001788A0((void*)0xFFFFFFFFU);
*(uint16_t*)(arg0 + 8) = 0;
*(uint16_t*)(arg0 + 0x0A) = 0;
*(uint16_t*)(arg0 + 0x0C) = 0;
*(uint16_t*)(arg0 + 0x0E) = 0;
*(uint16_t*)(arg0 + 0x10) = 0;
*(uint16_t*)(arg0 + 0x12) = 0;
sub_00177FDC((void*)arg0);
*(uint8_t*)(arg0 + 0x48) = 0;
*(uint8_t*)(arg0 + 0x49) = 0;
uint32_t a = 0;
uint32_t b = 0;
sub_00178084((void*)arg0, (void*)&a, (void*)&b, 1U);
return arg0;
}
