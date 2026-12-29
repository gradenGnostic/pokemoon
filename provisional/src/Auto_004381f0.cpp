// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_31AD14(void*, int32_t, void*, void*);
extern "C" void* Auto_004381f0(void* arg0, int32_t arg1, void* arg2) __asm__("_ZN8Savedata10ResortSave14GetFarmPokemonEiPN3pml8pokepara9CoreParamE");
extern "C" void* Auto_004381f0(void* arg0, int32_t arg1, void* arg2) {
if (arg1 < 0x12) {
    void* ptr = (void*)((uint8_t*)arg0 + (int32_t)arg1 * 236 + 0x1376);
    void** vt = *(void***)arg2;
    return ((void*(*)(void*, void*))vt[0])(arg2, ptr);
}
return sub_31AD14(arg2, arg1, arg2, arg0);
}
