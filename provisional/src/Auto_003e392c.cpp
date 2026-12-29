// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003e392c(void* arg0, const void* arg1) __asm__("_ZN6System10MotionBlur14SetColorFilterERKNS0_10ColorParamE");
extern "C" void Auto_003e392c(void* arg0, const void* arg1) {
if (*(uint8_t*)((uint8_t*)arg0 + 0xC1) == 0) return;
*(uint8_t*)((uint8_t*)arg0 + 0x138) = *(const uint8_t*)arg1;
*(uint32_t*)((uint8_t*)arg0 + 0x13C) = *(const uint32_t*)((const uint8_t*)arg1 + 4);
*(uint32_t*)((uint8_t*)arg0 + 0x140) = *(const uint32_t*)((const uint8_t*)arg1 + 8);
*(uint32_t*)((uint8_t*)arg0 + 0x144) = *(const uint32_t*)((const uint8_t*)arg1 + 0xC);
*(uint32_t*)((uint8_t*)arg0 + 0x148) = *(const uint32_t*)((const uint8_t*)arg1 + 0x10);
*(uint32_t*)((uint8_t*)arg0 + 0x158) = *(uint32_t*)((uint8_t*)arg0 + 0x14C);
*(uint32_t*)((uint8_t*)arg0 + 0x15C) = *(uint32_t*)((uint8_t*)arg0 + 0x150);
*(uint32_t*)((uint8_t*)arg0 + 0x164) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x160) = *(uint32_t*)((uint8_t*)arg0 + 0x154);
if (*(uint8_t*)((uint8_t*)arg0 + 0x138) != 0) return;
*(uint32_t*)((uint8_t*)arg0 + 0x14C) = *(uint32_t*)((uint8_t*)arg0 + 0x13C);
*(uint32_t*)((uint8_t*)arg0 + 0x150) = *(uint32_t*)((uint8_t*)arg0 + 0x140);
*(uint32_t*)((uint8_t*)arg0 + 0x154) = *(uint32_t*)((uint8_t*)arg0 + 0x144);
}
