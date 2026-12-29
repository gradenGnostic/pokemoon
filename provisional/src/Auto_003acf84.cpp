// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_003ad9d8();
void sub_001076a8();
void sub_00107730(uint32_t);
uint32_t sub_0049fc60(void*);
void sub_003a9af4(void*, float);
extern "C" void Auto_003acf84(uint32_t arg0, float arg1) __asm__("_ZN5Sound16ChangeVoicePitchEhf");
extern "C" void Auto_003acf84(uint32_t arg0, float arg1) {
uint32_t _tok = sub_003ad9d8();
sub_001076a8();
if (arg0 < *reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(0x003AD008) + 4)) {
    void* _p = reinterpret_cast<void**>(*reinterpret_cast<uint32_t*>(0x003AD00C))[arg0];
    if (sub_0049fc60(_p)) {
        sub_003a9af4(_p, arg1);
    }
}
sub_00107730(_tok);
}
