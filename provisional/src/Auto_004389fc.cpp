// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_492728(void*, uint8_t*);
extern uintptr_t g_438a6c;
extern "C" void Auto_004389fc(uint8_t* arg0, int32_t arg1, void* arg2, int32_t arg3) __asm__("_ZN8Savedata10ResortSave16SetHotSpaPokemonEiPKN3pml8pokepara9CoreParamEb");
extern "C" void Auto_004389fc(uint8_t* arg0, int32_t arg1, void* arg2, int32_t arg3) {
uint32_t idx = (uint32_t)arg1;
uint8_t* entry = arg0 + idx * 236u;
sub_492728(arg2, entry + 0x453eu);
if (arg3 != 0) {
    *(entry + 0x4628u) = 1u;
}
*(uint16_t*)(arg0 + g_438a6c) = (uint16_t)1u;
return;
}
