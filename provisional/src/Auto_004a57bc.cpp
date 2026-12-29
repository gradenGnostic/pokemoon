// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_00412AF0(void*, void*, uint32_t, uint32_t);
float sub_004A4B34(void*);
extern "C" float Auto_004a57bc(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("_ZNK7poke_3d5model9BaseModel17GetAnimationFrameEjNS1_12AnimationBitE");
extern "C" float Auto_004a57bc(void* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t tmp[20];
sub_00412AF0((void*)tmp, (void*)(uintptr_t)*(uint32_t*)((uint8_t*)arg0 + 0x20), arg1, arg2);
return sub_004A4B34((void*)tmp);
}
