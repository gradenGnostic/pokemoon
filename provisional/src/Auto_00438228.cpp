// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00438228(void* arg0, int32_t arg1, void* arg2, int32_t arg3) __asm__("_ZN8Savedata10ResortSave14GetWildPokemonEiPN3pml8pokepara9CoreParamE");
extern "C" void Auto_00438228(void* arg0, int32_t arg1, void* arg2, int32_t arg3) {
void* base = arg0; int32_t idx = arg1; void* container = arg2; void* obj = *(void**)container; void** vt = *(void***)obj; void* dest = (void*)((uintptr_t)base + (uintptr_t)idx * 236u + 0x10b2u); ((void(*)(void*, void*))vt[0])(container, dest);
}
