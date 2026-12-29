// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0x0031AD14(void*, int32_t, void*);
extern "C" void Auto_00438940(void* arg0, int32_t arg1, void* arg2) __asm__("_ZN8Savedata10ResortSave16GetHotSpaPokemonEiPN3pml8pokepara9CoreParamE");
extern "C" void Auto_00438940(void* arg0, int32_t arg1, void* arg2) {
if (arg1 < 18) {
  void** vtable = *reinterpret_cast<void***>(arg2);
  reinterpret_cast<void (*)(void*, void*)>(vtable[0])(arg2, (uint8_t*)arg0 + (int32_t)arg1 * 236 + 0x453E);
} else {
  sub_0x0031AD14(arg2, arg1, arg2);
}
}
