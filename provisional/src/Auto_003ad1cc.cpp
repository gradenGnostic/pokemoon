// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_3AD9D8(int32_t);
void sub_1076A8(void*);
void sub_35C68C(void*, int32_t, float);
void sub_107730(void*);
extern void* g_pSound;
extern "C" void Auto_003ad1cc(int32_t arg0, float arg1) __asm__("_ZN5Sound16Set3DActorVolumeEhf");
extern "C" void Auto_003ad1cc(int32_t arg0, float arg1) {
void* handle = sub_3AD9D8(arg0);
sub_1076A8(handle);
sub_35C68C(g_pSound, arg0, arg1);
sub_107730(handle);
}
