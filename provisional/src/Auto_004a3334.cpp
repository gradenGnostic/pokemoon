// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_004A337C[];
extern uint32_t sub_00478AD4(uint8_t*);
extern "C" uint32_t Auto_004a3334(uint8_t* arg0) __asm__("_ZNK7GameSys9AlolaTime7GetHourEv");
extern "C" uint32_t Auto_004a3334(uint8_t* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint32_t g0 = *(uint32_t*)(g_004A337C + 0);
uint32_t g1 = *(uint32_t*)(g_004A337C + 4);
uint32_t v0 = *(uint32_t*)(self + 0x10);
uint32_t v1 = *(uint32_t*)(self + 0x14);
if (((g0 ^ v0) | (g1 ^ v1)) == 0) {
}
return sub_00478AD4(self + 8);
}
