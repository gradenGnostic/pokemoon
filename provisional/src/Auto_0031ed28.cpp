// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint8_t Auto_0031ed28(void* arg0, uint32_t* arg1) __asm__("_ZN10BattleInst10BattleInst16SetCommVsTrainerEPNS0_17CommSendVsTrainerE");
extern "C" uint8_t Auto_0031ed28(void* arg0, uint32_t* arg1) {
uint32_t* src=(uint32_t*)arg1; uint32_t a=src[0]; uint32_t b=src[1]; uint32_t* d=(uint32_t*)((uint8_t*)arg0+0x1300); d[0]=a; d[1]=b; void* s=*(void**)((uint8_t*)arg0+0x1308); ((void(*)(void*,void*))(uintptr_t)0x31ed60)(s,(void*)((uint8_t*)arg1+8)); return (uint8_t)*(uint32_t*)((uint8_t*)arg0+0x130c);
}
