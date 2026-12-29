// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002a6090(uint32_t arg0, uint8_t arg1) __asm__("Auto_002a6090");
extern "C" void Auto_002a6090(uint32_t arg0, uint8_t arg1) {
uint32_t* base = *(uint32_t**)0x002A60B0;
uint32_t* obj = (uint32_t*)base[1];
uint32_t* vt = *(uint32_t**)obj;
((void(*)(void*, uint32_t, uint8_t))vt[2])((void*)obj, arg0, (uint8_t)arg1);
}
