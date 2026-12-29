// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_003ad9d8();
void sub_001076a8();
void sub_00107730(uint32_t);
uint32_t sub_003acce8(uint32_t, uint32_t, uint32_t);
void* sub_003abf74(uint32_t);
void sub_003aabe4(void*, void*, float);
extern "C" void Auto_003a9768(uint32_t arg0, uint32_t arg1, float arg2) __asm__("_ZN5Sound11ChangeSEPanEjfi");
extern "C" void Auto_003a9768(uint32_t arg0, uint32_t arg1, float arg2) {
uint32_t _tok = sub_003ad9d8();
sub_001076a8();
if (*reinterpret_cast<uint32_t*>(0x003A97F4)) {
    void* _g = reinterpret_cast<void*>(*reinterpret_cast<uint32_t*>(0x003A97F8));
    for (uint32_t _i = 0; _i < 0x0B; ++_i) {
        if (sub_003acce8(_i, arg0, arg1)) {
            void* _h = sub_003abf74(_i);
            sub_003aabe4(_g, _h, arg2);
        }
    }
}
sub_00107730(_tok);
}
