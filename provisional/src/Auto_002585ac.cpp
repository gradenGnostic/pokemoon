// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_002585cc;
void* FUN_00258558(void* arg0);
extern "C" void* Auto_002585ac(void* arg0) __asm__("Auto_002585ac");
extern "C" void* Auto_002585ac(void* arg0) {
uint8_t* r0;
*(uint32_t*)arg0 = DAT_002585cc;
r0 = (uint8_t*)FUN_00258558((uint8_t*)arg0 + 4);
r0 = r0 - 4;
*(uint16_t*)(r0 + 0x0c) = 0;
return r0;
}
