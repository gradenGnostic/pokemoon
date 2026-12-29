// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_3AD9D8(int32_t);
void sub_1076A8(void*);
void sub_3AAC84(void*, int32_t, float);
void sub_107730(void*);
extern void* g_pSound;
extern "C" void Auto_003acad8(float arg0, int32_t arg1) __asm__("_ZN5Sound15ChangeBGMVolumeEfj");
extern "C" void Auto_003acad8(float arg0, int32_t arg1) {
void* handle = sub_3AD9D8(arg1);
sub_1076A8(handle);
sub_3AAC84(g_pSound, arg1, arg0);
sub_107730(handle);
}
