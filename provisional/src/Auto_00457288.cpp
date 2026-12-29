// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t off_457318;
extern uint32_t off_45731C;
extern uint32_t off_457320;
extern uint32_t off_457324;
void sub_3C8F2C(void* arg0, void* arg1);
extern "C" uint32_t Auto_00457288(void* arg0) __asm__("_ZN9NetAppLib17BattleVideoPlayer16VideoDataManager16WaitUploadCancelEv");
extern "C" uint32_t Auto_00457288(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* st = self + off_457318;
uint8_t s = *st;
if (s == 0) {
    uint8_t* p = self + 0x119E80;
    void* obj = *(void**)p;
    void* tmp[3];
    tmp[0] = *(void**)(self + off_45731C);
    tmp[1] = *(void**)((uint8_t*)obj + 0xCC);
    tmp[2] = (uint8_t*)obj + 0xD0;
    sub_3C8F2C(*(void**)(self + off_457320), (void*)tmp);
    *st = 1;
    return 1;
}
if (s == 2) {
    return (uint32_t)(*(uint8_t*)(self + off_457324));
}
return 1;
}
