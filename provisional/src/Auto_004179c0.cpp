// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void fn_00412AF0(void*, void*, uint32_t, uint32_t);
extern void fn_00412420(void*, float);
extern "C" void* Auto_004179c0(void* arg0, uint32_t arg1, uint32_t arg2, float arg3) __asm__("_ZN7poke_3d5model9BaseModel21SetAnimationStepFrameEfjNS1_12AnimationBitE");
extern "C" void* Auto_004179c0(void* arg0, uint32_t arg1, uint32_t arg2, float arg3) {
uint8_t* self = (uint8_t*)arg0;
uint8_t tmp[20];
fn_00412AF0((void*)tmp, *(void**)(self + 0x20), arg1, arg2);
fn_00412420((void*)tmp, arg3);
return (void*)tmp;
}
