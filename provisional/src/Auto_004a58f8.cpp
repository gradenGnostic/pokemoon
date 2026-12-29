// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_412AF0(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
float sub_4A48A0(void* arg0);
extern "C" float Auto_004a58f8(void* arg0, uint32_t arg1, uint8_t arg2) __asm__("_ZNK7poke_3d5model9BaseModel21GetAnimationStepFrameEjNS1_12AnimationBitE");
extern "C" float Auto_004a58f8(void* arg0, uint32_t arg1, uint8_t arg2) {
uint8_t local[20];
sub_412AF0(local, *(uint32_t*)((uint8_t*)arg0 + 0x20), arg1, (uint32_t)arg2);
return sub_4A48A0(local);
}
