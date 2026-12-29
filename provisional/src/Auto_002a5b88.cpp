// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002a5b88(uint32_t arg0, uint8_t arg1) __asm__("Auto_002a5b88");
extern "C" void Auto_002a5b88(uint32_t arg0, uint8_t arg1) {
uint32_t* obj = *(uint32_t**)0x002A5BA8;
uint32_t* vt = *(uint32_t**)obj;
((void(*)(void*, uint32_t, uint8_t))vt[2])((void*)obj, arg0, (uint8_t)arg1);
}
