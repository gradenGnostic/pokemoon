// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00302988(void*);
extern "C" int32_t Auto_002fc3a8() __asm__("Auto_002fc3a8");
extern "C" int32_t Auto_002fc3a8() {
uint32_t flagptr=*(uint32_t*)(uintptr_t)0x002FC410; if((*(uint32_t*)(uintptr_t)flagptr & 1)==0 && FUN_00302988((void*)(uintptr_t)flagptr)){ uint32_t fptr=*(uint32_t*)(uintptr_t)0x002FC418; float c=*(float*)(uintptr_t)0x002FC414; *(float*)(uintptr_t)fptr=c; *(float*)(uintptr_t)(fptr+4)=c; } uint32_t fptr2=*(uint32_t*)(uintptr_t)0x002FC418; float s1=*(float*)(uintptr_t)fptr2; float s0=*(float*)(uintptr_t)(fptr2+4); uint32_t r0=(uint32_t)(s1*s0); return (int32_t)(r0<<2);
}
