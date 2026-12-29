// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00258468(void*,int32_t);
uint32_t FUN_00372e2c(int32_t,int32_t,uint32_t,int32_t,uint32_t);
extern "C" void Auto_002583c8(void* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_002583c8");
extern "C" void Auto_002583c8(void* arg0, int32_t arg1, int32_t arg2) {
uint8_t* p=(uint8_t*)arg0; int32_t a1=arg1; int32_t a2=arg2; uint32_t idx=FUN_00258468((void*)p,a2); uint8_t* g0=*(uint8_t**)(uintptr_t)0x00258414; uint32_t r2=*(uint32_t*)g0; if(r2>0){ uint8_t* g1=*(uint8_t**)(g0+8); r2=*(uint32_t*)g1; } else { r2=0; } uint32_t* arr=*(uint32_t**)(uintptr_t)0x00258418; arr[idx]=FUN_00372e2c(a1,a2,r2,1,0);
}
