// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_004AD080;
void* FUN_002b6a98(void* arg0);
extern "C" void* Auto_004ad030(void* arg0) __asm__("Auto_004ad030");
extern "C" void* Auto_004ad030(void* arg0) {
uint8_t* r4;
uint8_t* v0;
r4 = (uint8_t*)arg0 - 12;
v0 = (uint8_t*)DAT_004AD080;
*(uint8_t**)r4 = v0;
*(uint8_t**)(r4 + 12) = v0 + 32;
if (*(r4 + 609) == 0) {
    *(r4 + 608) = 0;
    *(r4 + 609) = 1;
    *(uint32_t*)(r4 + 16) = 0;
}
return (void*)((uint8_t*)FUN_002b6a98((void*)(r4 + 12)) - 12);
}
