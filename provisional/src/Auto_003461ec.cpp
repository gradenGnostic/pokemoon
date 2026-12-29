// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003461ec(int32_t* arg0, int32_t arg1) __asm__("Auto_003461ec");
extern "C" void Auto_003461ec(int32_t* arg0, int32_t arg1) {
uint8_t* r4=(uint8_t*)(uintptr_t)arg0; void* r0=*(void**)r4; int32_t r5=arg1; void* r1=*(void**)((uint8_t*)r0+0x1c); r0=(void*)r4; int32_t rret=((int32_t(*)(void*))(uintptr_t)r1)(r0); r1=(void*)rret; int16_t* rp=(int16_t*)*(uintptr_t*)(uintptr_t)0x00346234ULL; if(r5<0) r5=0; int16_t r2=*rp; if(r2<r5) r5=r2; void* ro=*(void**)(r4+4); *(int16_t*)((uint8_t*)ro+4)=(int16_t)rret; *(int16_t*)((uint8_t*)ro+6)=(int16_t)r5;
}
