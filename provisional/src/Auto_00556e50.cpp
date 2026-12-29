// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0108b84(void*,const void*,uint32_t);
void FUN_00556ecc(void*,void*,void*,int32_t);
extern "C" float Auto_00556e50(uint8_t* arg0, uint32_t arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_00556e50");
extern "C" float Auto_00556e50(uint8_t* arg0, uint32_t arg1, int32_t arg2, uint32_t arg3) {
uint8_t stack[0x5c]; float c=*(float*)(uintptr_t)0x00556EC8; float* f=(float*)stack; f[0]=c; f[1]=c; f[2]=c; f[3]=c; uint8_t* buf=stack+0x10; FUN_0108b84(buf,arg0,0x48); *(float*)(stack+0x20)=c; *(float*)(stack+0x24)=c; FUN_00556ecc(buf,stack,(void*)&arg1,arg2); return f[2]-f[0];
}
