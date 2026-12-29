// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_361660(void* arg0, uint32_t arg1, uint32_t arg2);
void sub_412AF0(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
uint8_t sub_4A49DC(void* arg0, void* arg1, void* arg2);
extern "C" uint8_t Auto_004a5bb0(void* arg0, uint32_t arg1, uint32_t arg2, uint8_t arg3) __asm__("_ZNK7poke_3d5model9BaseModel29GetAnimationDefaultBlendFrameEjjNS1_12AnimationBitE");
extern "C" uint8_t Auto_004a5bb0(void* arg0, uint32_t arg1, uint32_t arg2, uint8_t arg3) {
uint8_t stack_obj[20];
void* anim = sub_361660(*(void**)((uint8_t*)arg0 + 0x24), arg1 >> 16, (uint32_t)(uint16_t)arg1);
sub_412AF0((void*)stack_obj, *(void**)((uint8_t*)arg0 + 0x20), arg2, (uint32_t)arg3);
void* p = *(void**)((uint8_t*)arg0 + 4);
return sub_4A49DC((void*)stack_obj, anim, *(void**)((uint8_t*)p + 0x104));
}
