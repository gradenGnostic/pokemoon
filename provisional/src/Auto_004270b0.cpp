// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_004270DC[];
void FUN_003E6C40(uint32_t arg0);
void* FUN_00421B00(void* arg0);
extern "C" void* Auto_004270b0(void* arg0) __asm__("Auto_004270b0");
extern "C" void* Auto_004270b0(void* arg0) {
uint8_t* r4=(uint8_t*)arg0; uint8_t* base=DAT_004270DC; *(uint8_t**)r4=base; *(uint8_t**)(r4+0x18)=base+0x28; FUN_003E6C40(0x20); return FUN_00421B00(r4);
}
