// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00359898(float,void*);
void FUN_00359928(float,void*);
void FUN_00359808(float,void*);
void FUN_0049b2d8(void*,const void*,const void*);
extern "C" void Auto_00358aa0(float arg0, float arg1, float arg2, void* arg3) __asm__("Auto_00358aa0");
extern "C" void Auto_00358aa0(float arg0, float arg1, float arg2, void* arg3) {
uint8_t m0[48], m1[48], m2[48], m3[48];
FUN_00359928(arg2, m0);
FUN_00359808(arg0, m1);
FUN_00359898(arg1, m2);
FUN_0049b2d8(m3, m2, m1);
FUN_0049b2d8(arg3, m3, m0);
}
