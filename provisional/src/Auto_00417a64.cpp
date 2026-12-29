// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00412af0(void*, void*, int32_t, int32_t);
float FUN_003663bc(void*, float);
extern "C" float Auto_00417a64(void* arg0, float arg1, int32_t arg2) __asm__("Auto_00417a64");
extern "C" float Auto_00417a64(void* arg0, float arg1, int32_t arg2) {
uint8_t* self=(uint8_t*)arg0;
uint8_t buf[0x14];
uint8_t* sp=buf;
FUN_00412af0((void*)sp,*(void**)(self+0x20),0,arg2);
float r=FUN_003663bc((void*)sp,arg1);
return r;
}
