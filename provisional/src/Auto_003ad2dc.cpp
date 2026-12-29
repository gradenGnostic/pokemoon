// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_003ad9d8();
void sub_001076a8();
void sub_00107730(uint32_t);
uint32_t sub_0049fc60(void*);
void sub_003a9b08(void*, int32_t, float);
extern "C" void Auto_003ad2dc(uint32_t arg0, int32_t arg1, float arg2) __asm__("_ZN5Sound17ChangeVoiceVolumeEhfj");
extern "C" void Auto_003ad2dc(uint32_t arg0, int32_t arg1, float arg2) {
uint32_t _tok = sub_003ad9d8();
sub_001076a8();
if (arg0 < *reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(0x003AD368) + 4)) {
    void* _p = reinterpret_cast<void**>(*reinterpret_cast<uint32_t*>(0x003AD36C))[arg0];
    if (sub_0049fc60(_p)) {
        sub_003a9b08(_p, arg1, arg2);
    }
}
sub_00107730(_tok);
}
