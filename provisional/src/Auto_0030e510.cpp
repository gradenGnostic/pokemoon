// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0030e548;
void* FUN_00337070(void* arg0);
void* FUN_0035de34(void* arg0);
extern "C" void* Auto_0030e510(void* arg0) __asm__("Auto_0030e510");
extern "C" void* Auto_0030e510(void* arg0) {
uint8_t* r = (uint8_t*)FUN_00337070(arg0);
*(uint32_t*)r = DAT_0030e548;
r = r + 0x80;
FUN_0035de34((void*)r);
r = r - 0x80;
*(uint32_t*)(r + 0x8c) = 0;
*(r + 0x90) = 0;
*(uint32_t*)(r + 0x94) = 0;
*(uint32_t*)(r + 0x98) = 0;
*(uint32_t*)(r + 0x9c) = 0;
*(uint32_t*)(r + 0xa0) = 0;
return (void*)r;
}
