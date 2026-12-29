// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0019d604(void*);
uint8_t* FUN_001a1588(uint8_t*);
void* FUN_0019d754(void*);
void FUN_0017a54c(void*);
extern "C" void Auto_0019adc0(int32_t* arg0) __asm__("Auto_0019adc0");
extern "C" void Auto_0019adc0(int32_t* arg0) {
uint8_t* __r4 = (uint8_t*)arg0; uint8_t __flag = __r4[0x0d]; *(uint32_t*)__r4 = *(uint32_t*)0x0019AE20; if (__flag != 0) { int32_t __res = FUN_0019d604((void*)__r4); if (__res != 0) { __r4[0x0d] = 0; } } uint8_t* __ret = (uint8_t*)FUN_001a1588(__r4 + 0x10); uint8_t* __r0 = __ret - 0x10; void* __t = FUN_0019d754((void*)__r0); FUN_0017a54c(__t);
}
