// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_00417E64(void*);
extern uint32_t g_unk_004186F4;
extern uint32_t g_unk_004186F8;
extern "C" void* Auto_004186bc(void* arg0) __asm__("_ZN7poke_3d5model9BaseModelC1Ev");
extern "C" void* Auto_004186bc(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t*)(self + 0) = g_unk_004186F4;
*(uint32_t*)(self + 0x10) = g_unk_004186F8;
*(uint32_t*)(self + 0x14) = g_unk_004186F8;
*(uint32_t*)(self + 0x18) = g_unk_004186F8;
*(uint8_t*)(self + 0x1c) = 5;
sub_00417E64(arg0);
return arg0;
}
