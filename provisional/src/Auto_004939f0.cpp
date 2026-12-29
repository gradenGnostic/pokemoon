// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_004939f0(void* arg0, uint32_t* arg1) __asm__("_ZN10BattleInst10BattleInst16GetCommVsTrainerEPNS0_17CommSendVsTrainerE");
extern "C" uint32_t Auto_004939f0(void* arg0, uint32_t* arg1) {
uint32_t* dst=(uint32_t*)arg1; dst[0]=*(uint32_t*)((uint8_t*)arg0+0x1300); dst[1]=*(uint32_t*)((uint8_t*)arg0+0x1304); void* s=*(void**)((uint8_t*)arg0+0x1308); ((void(*)(void*,void*))(uintptr_t)0x493a2c)(s,(void*)((uint8_t*)arg1+8)); return *(uint32_t*)((uint8_t*)arg0+0x130c);
}
