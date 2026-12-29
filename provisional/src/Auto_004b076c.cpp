// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_3ded8c(void*);
void* sub_3deb70(void*, int32_t);
void sub_357688(void*);
extern "C" void Auto_004b076c(void* arg0, int32_t arg1) __asm__("Auto_004b076c");
extern "C" void Auto_004b076c(void* arg0, int32_t arg1) {
uint8_t tmp[12];
sub_3ded8c(tmp);
void* r = sub_3deb70(tmp, arg1);
sub_357688(r);
}
