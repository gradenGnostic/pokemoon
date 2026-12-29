// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t off_00458374;
extern uint32_t off_00458378;
extern uint32_t off_0045837C;
extern uint32_t off_00458380;
extern void sub_003C897C(void*, void*);
extern "C" uint32_t Auto_004582f8(void* arg0) __asm__("_ZN9NetAppLib17BattleVideoPlayer16VideoDataManager27UpdateIncPlayCountVideoDataEv");
extern "C" uint32_t Auto_004582f8(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* state = self + off_00458374;
uint8_t s = *state;
if (s == 0) {
    uint8_t* p = *(uint8_t**)(self + off_00458378);
    uint32_t tmp[2];
    uint8_t* src = p + 0x2C78;
    tmp[0] = *(uint32_t*)(src + 0);
    tmp[1] = *(uint32_t*)(src + 4);
    sub_003C897C(*(void**)(self + off_0045837C), (void*)tmp);
    *state = 1;
    return 1;
}
if (s == 2) {
    return (uint32_t)(*(uint8_t*)(self + off_00458380));
}
return 1;
}
