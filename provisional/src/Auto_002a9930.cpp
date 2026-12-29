// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002a9904(int32_t, uint16_t*);
extern "C" void Auto_002a9930(int32_t arg0) __asm__("Auto_002a9930");
extern "C" void Auto_002a9930(int32_t arg0) {
uint8_t* o = (uint8_t*)(uintptr_t)arg0;
*(int32_t*)(o + 0x6c) = 0;
*(int32_t*)(o + 0x70) = -1;
FUN_002a9904(arg0, (uint16_t*)(o + 0x74));
FUN_002a9904(arg0, (uint16_t*)(o + 0x76));
*(int32_t*)(o + 0x80) = 0;
o[0x7c] = 0;
*(int32_t*)(o + 0x78) = 0;
}
