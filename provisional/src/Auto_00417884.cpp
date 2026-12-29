// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_00412AF0(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
void sub_00412AD8(void* arg0, float arg1);
extern "C" void Auto_00417884(void* arg0, uint32_t arg1, uint32_t arg2, float arg3) __asm__("_ZN7poke_3d5model9BaseModel17SetAnimationFrameEfjNS1_12AnimationBitE");
extern "C" void Auto_00417884(void* arg0, uint32_t arg1, uint32_t arg2, float arg3) {
uint8_t buf[20];
sub_00412AF0(buf, *(void**)((uint8_t*)arg0 + 0x20), arg1, arg2);
sub_00412AD8(buf, arg3);
}
