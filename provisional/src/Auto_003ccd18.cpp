// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003c8924(void* arg0);
extern uint32_t DAT_003ccda8;
extern "C" void* Auto_003ccd18(void* arg0) __asm__("Auto_003ccd18");
extern "C" void* Auto_003ccd18(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
*(uint32_t*)(p + 8) = 0;
*(uint32_t*)(p + 0xc) = 0;
*(uint8_t*)(p + 0x10) = 0;
uint32_t v = DAT_003ccda8;
*(uint32_t*)p = v;
*(uint32_t*)(p + 0x14) = 0;
*(uint32_t*)(p + 0x18) = v + 0x28;
*(uint32_t*)(p + 0x1c) = 0;
*(uint32_t*)(p + 0x30) = 0;
*(uint8_t*)(p + 0x34) = 0;
*(uint8_t*)(p + 0x35) = 0;
*(uint32_t*)(p + 0x38) = 0;
*(uint16_t*)(p + 0x3c) = (uint16_t)0x7d0;
*(uint8_t*)(p + 0x3e) = 1;
*(uint8_t*)(p + 0x3f) = 1;
*(uint8_t*)(p + 0x40) = 0;
*(uint8_t*)(p + 0x41) = 0;
*(uint8_t*)(p + 0x42) = 0;
*(uint32_t*)(p + 0x3c) = 0;
*(uint32_t*)(p + 0x40) = 0;
*(uint32_t*)(p + 0x20) = 0;
*(uint32_t*)(p + 0x24) = 0;
*(uint32_t*)(p + 0x28) = 0;
*(uint32_t*)(p + 0x2c) = 0;
FUN_003c8924(p + 0x18);
return arg0;
}
