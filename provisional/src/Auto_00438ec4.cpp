// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void sub_31ad14(void*, int32_t, void*, void*);
extern "C" void Auto_00438ec4(void* arg0, int32_t arg1, void* arg2) __asm__("_ZN8Savedata10ResortSave20GetFriendShipPokemonEiPN3pml8pokepara9CoreParamE");
extern "C" void Auto_00438ec4(void* arg0, int32_t arg1, void* arg2) {
if (arg1 >= 0x12) { sub_31ad14(arg2, arg1, arg2, arg0); return; } void (*fn)(void*, void*) = **(void (***)(void*, void*))arg2; fn(arg2, (void*)((uint8_t*)arg0 + 236 * arg1 + 0x1a));
}
