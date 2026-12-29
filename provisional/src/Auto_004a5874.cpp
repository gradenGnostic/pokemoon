// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_412AF0(void*, uint32_t, uint32_t, uint32_t);
extern float sub_4A4798(void*);
extern "C" float Auto_004a5874(uint8_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("_ZNK7poke_3d5model9BaseModel20GetAnimationEndFrameEjNS1_12AnimationBitE");
extern "C" float Auto_004a5874(uint8_t* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t tmp[20];
sub_412AF0(tmp, *(uint32_t*)(arg0 + 0x20), arg1, arg2);
return sub_4A4798(tmp);
}
