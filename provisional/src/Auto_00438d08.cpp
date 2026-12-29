// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_31ad14(void*, int32_t, void*, void*);
extern "C" void Auto_00438d08(void* arg0, int32_t arg1, void* arg2) __asm__("_ZN8Savedata10ResortSave19GetAdventurePokemonEiPN3pml8pokepara9CoreParamE");
extern "C" void Auto_00438d08(void* arg0, int32_t arg1, void* arg2) {
if (arg1 >= 0x12) {
    sub_31ad14(arg2, arg1, arg2, arg0);
    return;
}
void *ptr = (void *)((uintptr_t)arg0 + (uintptr_t)arg1 * 236 + 0x240e);
((void (*)(void *, void *))(**(void ***)arg2))(arg2, ptr);
}
