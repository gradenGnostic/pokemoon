// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t FUN_35BE88(uint32_t,uint32_t,uint32_t,uint32_t);
extern "C" bool Auto_0038034c(void* arg0, float arg1, float arg2, float arg3) __asm__("Auto_0038034c");
extern "C" bool Auto_0038034c(void* arg0, float arg1, float arg2, float arg3) {
void* o=arg0; void* a=*(void**)((uintptr_t)o+0x50); if(a!=(void*)0){void* b=*(void**)((uintptr_t)a+0x90); if(b!=(void*)0){*(float*)((uintptr_t)b+0x1ec)=arg1; float* p=(float*)((uintptr_t)b+0x1f0); p[0]=arg2; p[1]=arg3; *(uint8_t*)((uintptr_t)b+0x1e8)=1; return true;} return (bool)FUN_35BE88(0,0,0,0);} return false;
}
