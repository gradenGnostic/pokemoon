// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_0035BE88(uint32_t, uint32_t, uint32_t, uint32_t);
void f_00492728(void*, void*);
extern uint32_t g_literal_00438E48;
extern "C" void Auto_00438dc4(void* arg0, int32_t arg1, void* arg2, int32_t arg3, uint32_t arg4) __asm__("_ZN8Savedata10ResortSave19SetAdventurePokemonEiPKN3pml8pokepara9CoreParamEii");
extern "C" void Auto_00438dc4(void* arg0, int32_t arg1, void* arg2, int32_t arg3, uint32_t arg4) {
uint8_t* self = (uint8_t*)arg0;
int32_t index = arg1;
if (index >= 0x12) {
    f_0035BE88(0u, 0u, 0u, 0u);
    return;
}
uint8_t* slot = self + ((uint32_t)index * 236u);
f_00492728(arg2, (void*)(slot + 0x240e));
if (arg3 != -1) {
    slot[0x24f6] = (uint8_t)arg3;
    slot[0x24f7] = (uint8_t)arg4;
}
*(uint16_t*)(self + g_literal_00438E48) = (uint16_t)1;
}
