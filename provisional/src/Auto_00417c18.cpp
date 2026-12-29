// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00412af0(void*, void*, int32_t, int32_t);
void FUN_00412438(void*, float);
extern "C" void* Auto_00417c18(void* arg0, float arg1, int32_t arg2, int32_t arg3) __asm__("Auto_00417c18");
extern "C" void* Auto_00417c18(void* arg0, float arg1, int32_t arg2, int32_t arg3) {
uint8_t* self=(uint8_t*)arg0;
uint8_t buf[0x14];
uint8_t* sp=buf;
FUN_00412af0((void*)sp,*(void**)(self+0x20),arg2,arg3);
FUN_00412438((void*)sp,arg1);
return (void*)sp;
}
