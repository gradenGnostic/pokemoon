// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t G_00182284[];
extern uint8_t G_0018229c[];
extern "C" void FUN_00182100(void*,int32_t);
extern "C" void FUN_00182340(void*);
extern "C" void Auto_0018227c(uint32_t* arg0) __asm__("Auto_0018227c");
extern "C" void Auto_0018227c(uint32_t* arg0) {
void* g0 = (void*)G_00182284;
void** vt0 = (void**)*(void**)g0;
((void(*)(void*))vt0[2])(g0);
uint8_t* g1 = G_0018229c;
if (*(uint8_t*)(g1 + 0xA) != 0) {
FUN_00182100(arg0, 1);
} else if (*(uint8_t*)(g1 + 9) != 0) {
uint32_t sp[2];
FUN_00182340(sp);
uint32_t gLo = *(uint32_t*)(g1 + 0x1A0);
uint32_t gHi = *(uint32_t*)(g1 + 0x1A4);
uint32_t tLo = sp[0];
uint32_t tHi = sp[1];
uint32_t sLo = gLo + tLo;
uint32_t carry = (sLo < gLo) ? 1u : 0u;
uint32_t sHi = gHi + tHi + carry;
*(uint32_t*)arg0 = sLo;
*(uint32_t*)((uintptr_t)arg0 + 4) = sHi;
} else {
*(uint8_t*)(g1 + 9) = 1;
uint32_t sp[2];
FUN_00182340(sp);
uint32_t tLo = sp[0];
uint32_t tHi = sp[1];
uint32_t nLo = 1u - tLo;
uint32_t borrow = (tLo > 1u) ? 1u : 0u;
uint32_t nHi = 0u - tHi - borrow;
*(uint32_t*)(g1 + 0x1A0) = nLo;
*(uint32_t*)(g1 + 0x1A4) = nHi;
*(uint32_t*)arg0 = 1;
*(uint32_t*)((uintptr_t)arg0 + 4) = 0;
}
((void(*)(void*))vt0[3])(g0);
}
