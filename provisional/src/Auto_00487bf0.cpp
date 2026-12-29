// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint32_t DAT_00487c2c;
extern "C" uint32_t Auto_00487bf0(const uint8_t* arg0) __asm__("Auto_00487bf0");
extern "C" uint32_t Auto_00487bf0(const uint8_t* arg0) {
const uint8_t* p = arg0;
uint16_t tag = (uint16_t)DAT_00487c2c;
if (*(const uint16_t*)(p + 0x14) == tag) return *(const uint32_t*)(p + 0x18);
if (*(const uint16_t*)(p + 0x20) == tag) return *(const uint32_t*)(p + 0x24);
if (*(const uint16_t*)(p + 0x2c) == tag) return *(const uint32_t*)(p + 0x30);
return *(const uint32_t*)((const uint8_t*)0 + 4);
}
