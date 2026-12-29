// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00230558(void* arg0);
void* FUN_00187550(void* arg0);
void* FUN_0019acb4(void* arg0);
extern "C" uint8_t* Auto_001d9758(void* arg0) __asm__("Auto_001d9758");
extern "C" uint8_t* Auto_001d9758(void* arg0) {
uint8_t* v = (uint8_t*)FUN_00230558((uint8_t*)arg0 + 0x2E4);
v = (uint8_t*)FUN_00187550(v - 0xB0);
v = (uint8_t*)FUN_0019acb4(v - 0x230);
return v - 4;
}
