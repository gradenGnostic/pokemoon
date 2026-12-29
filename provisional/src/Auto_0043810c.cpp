// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0x492728(void*,void*);
extern uint16_t g_ResortSaveFlags[];
extern "C" void Auto_0043810c(void* arg0, int32_t arg1, void* arg2) __asm__("_ZN8Savedata10ResortSave13SetGimPokemonEiPKN3pml8pokepara9CoreParamE");
extern "C" void Auto_0043810c(void* arg0, int32_t arg1, void* arg2) {
void* dest=(void*)((uintptr_t)arg0+(uintptr_t)arg1*236u+0x34A6u); sub_0x492728(arg2,dest); *(uint16_t*)((uintptr_t)g_ResortSaveFlags+(uintptr_t)arg0)=1;
}
