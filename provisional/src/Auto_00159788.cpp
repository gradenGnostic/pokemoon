// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint16_t Auto_00159788(void* arg0) __asm__("_ZN10BattleInst10BattleInst21GetPartnerCharacterIDEv");
extern "C" uint16_t Auto_00159788(void* arg0) {
uint8_t s[28]; ((void(*)(void*))(uintptr_t)0x41e894)(s); void** p=(void**)((uint8_t*)arg0+0x70); uint16_t* q=(uint16_t*)*p; uint32_t low=*q&0xffu; void* g=*(void* const*)(uintptr_t)0x1597DC; void* x=*(void**)((uint8_t*)g+(uintptr_t)arg0); void* r=((void*(*)(void*))(uintptr_t)*(void**)((uint8_t*)*(void**)x+0x34))(x); ((void(*)(void*,void*,uint32_t))(uintptr_t)0x41e7d0)(s,r,low); return *(uint16_t*)(s+0xc);
}
