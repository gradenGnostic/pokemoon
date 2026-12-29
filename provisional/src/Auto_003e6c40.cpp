// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003e6c40(uint8_t arg0) __asm__("Auto_003e6c40");
extern "C" void Auto_003e6c40(uint8_t arg0) {
uint8_t* p = (uint8_t*)(uintptr_t)*(const uint32_t*)(uintptr_t)0x003E6C64;
*p = (uint8_t)((arg0 ^ 0xFFu) & *p);
if (*p == 0) ((void (*)(uint32_t))(uintptr_t)0x00279E00)(1);
}
