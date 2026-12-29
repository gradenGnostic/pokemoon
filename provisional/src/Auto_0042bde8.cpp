// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_0x48d55c(void*);
void sub_0x42BE0C(void*, uint32_t, uint32_t);
extern "C" void Auto_0042bde8(void* arg0) __asm__("_ZN8PokeTool11PokemonSort15OrderByMonsNameEv");
extern "C" void Auto_0042bde8(void* arg0) {
void* p = *(void**)((uintptr_t)arg0 + 0x10);
uint32_t r2 = sub_0x48d55c(p) - 1;
sub_0x42BE0C(arg0, 0, r2);
}
