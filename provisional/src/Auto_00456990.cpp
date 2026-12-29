// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t off_456A10;
extern uint32_t off_456A14;
void sub_354314(void* arg0);
extern "C" void Auto_00456990(void* arg0) __asm__("_ZN9NetAppLib17BattleVideoPlayer16VideoDataManager13InitVideoDataEv");
extern "C" void Auto_00456990(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t*)(self + off_456A10) = 0;
*(uint32_t*)(self + 0x119CC0) = 0;
uint32_t sb = off_456A10 - 0x190;
for (uint32_t i = 0; i < 0x64; i++) {
    uint8_t* e = self + ((i * off_456A14) << 5) + 8;
    sub_354314(*(void**)(e));
    sub_354314(*(void**)(e + 4));
    for (uint32_t j = 0; j < 4; j++) {
        sub_354314(*(void**)(e + j * 48 + 0x10));
    }
    *(uint32_t*)(self + sb + i * 4) = 0;
}
}
