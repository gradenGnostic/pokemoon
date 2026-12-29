// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t f_0x492728(const void*, void*);
extern "C" void Auto_004383c8(void* arg0, int32_t arg1, void* arg2) __asm__("_ZN8Savedata10ResortSave14SetWildPokemonEiPKN3pml8pokepara9CoreParamE");
extern "C" void Auto_004383c8(void* arg0, int32_t arg1, void* arg2) {
void* thisp = arg0;
int32_t idx = arg1;
void* src = arg2;
uintptr_t base = reinterpret_cast<uintptr_t>(thisp) + static_cast<uintptr_t>(idx) * 236u;
void* dst = reinterpret_cast<void*>(base + 0x10B2u);
f_0x492728(src, dst);
*reinterpret_cast<uint16_t*>(thisp) = 1u;
}
