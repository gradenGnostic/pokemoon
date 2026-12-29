// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_3AD9D8(int32_t);
void sub_1076A8(void*);
void sub_3AD908(int32_t, int32_t, float);
void sub_107730(void*);
extern "C" void Auto_003add20(float arg0, int32_t arg1) __asm__("_ZN5Sound21ChangeBGMPlayerVolumeEfj");
extern "C" void Auto_003add20(float arg0, int32_t arg1) {
void* handle = sub_3AD9D8(arg1);
sub_1076A8(handle);
sub_3AD908(0, arg1, arg0);
sub_3AD908(1, arg1, arg0);
sub_107730(handle);
}
