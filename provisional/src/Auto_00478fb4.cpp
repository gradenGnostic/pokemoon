// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* fn_0x188fe8(void*);
void fn_0x232a64(uint32_t*);
void fn_0x241c50(void*, uint64_t);
void fn_0x241f4c(void*, void*);
extern "C" uint32_t Auto_00478fb4(void* arg0, void* arg1) __asm__("_ZNK2nn3nex10RendezVous17GetGameServerTimeEPNS0_8DateTimeE");
extern "C" uint32_t Auto_00478fb4(void* arg0, void* arg1) {
void* __ctx = fn_0x188fe8(arg0);
if (arg1 == 0) {
    return 0;
}
uint32_t __baseLow = *(uint32_t*)((char*)__ctx + 0x50);
uint32_t __baseHigh = *(uint32_t*)((char*)__ctx + 0x54);
if ((__baseLow | __baseHigh) == 0) {
    return 0;
}
uint32_t __now[2];
fn_0x232a64(__now);
uint64_t __elapsedMs = (((uint64_t)__now[1] << 32) | __now[0]) - (((uint64_t)__baseHigh << 32) | __baseLow);
uint64_t __elapsedSec = __elapsedMs / 1000u;
uint64_t __serverTime = (((uint64_t)*(uint32_t*)((char*)__ctx + 0x5C) << 32) | *(uint32_t*)((char*)__ctx + 0x58)) + __elapsedSec;
uint8_t __dt[12];
fn_0x241c50(__dt, __serverTime);
fn_0x241f4c(arg1, __dt);
return 1;
}
