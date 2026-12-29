// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t f_0x492728(const void*, void*);
extern "C" void Auto_004382c0(void* arg0, int32_t arg1, void* arg2, int32_t arg3, int32_t arg4) __asm__("_ZN8Savedata10ResortSave14SetFarmPokemonEiPKN3pml8pokepara9CoreParamEii");
extern "C" void Auto_004382c0(void* arg0, int32_t arg1, void* arg2, int32_t arg3, int32_t arg4) {
void* thisp = arg0;
int32_t idx = arg1;
void* src = arg2;
int32_t param4 = arg3;
int32_t param5 = arg4;
uintptr_t base = reinterpret_cast<uintptr_t>(thisp) + static_cast<uintptr_t>(idx) * 236u;
void* dst = reinterpret_cast<void*>(base + 0x1376u);
f_0x492728(src, dst);
if (param4 != -1) {
  *reinterpret_cast<uint8_t*>(base + 0x145Eu) = (uint8_t)param4;
  *reinterpret_cast<uint8_t*>(base + 0x145Fu) = (uint8_t)param5;
}
*reinterpret_cast<uint16_t*>(thisp) = 1u;
}
