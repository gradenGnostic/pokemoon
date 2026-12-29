// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0019ab80(void* arg0);
void* FUN_001874c0(void* arg0);
void* FUN_002304f8(void* arg0);
extern "C" uint8_t* Auto_001d9734(void* arg0) __asm__("Auto_001d9734");
extern "C" uint8_t* Auto_001d9734(void* arg0) {
uint8_t* v = (uint8_t*)FUN_0019ab80((uint8_t*)arg0 + 4);
v = (uint8_t*)FUN_001874c0(v + 0x230);
v = (uint8_t*)FUN_002304f8(v + 0xB0);
return v - 0x2E4;
}
