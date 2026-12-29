// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_003f128c(void* arg0);
extern "C" void* Auto_0041fcd4(void* arg0) __asm__("Auto_0041fcd4");
extern "C" void* Auto_0041fcd4(void* arg0) {
uint32_t tmp = 4;
void* r0 = FUN_003f128c(&tmp);
*((uint8_t*)r0 + 0x30) = *((uint8_t*)arg0 + 0x18);
return r0;
}
