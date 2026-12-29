// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0x2e7fb8(void*,void*,uint32_t,uint32_t);
void sub_0x2e7ba8(void*,void*,uint32_t,uint32_t,void*);
uint8_t* g_ptr_0x002EBABC;
extern "C" void* Auto_002eba80(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint8_t arg4, uint8_t arg5) __asm__("_ZN3app4tool12FingerCursorC1EPNS_4util4HeapEPvPNS2_19AppRenderingManagerENS2_7G2DUtil18SETUP_DISPLAY_TYPEEh");
extern "C" void* Auto_002eba80(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint8_t arg4, uint8_t arg5) {
uint8_t* o=(uint8_t*)arg0;
void* sb=arg1;
uint32_t param3=arg2;
uint32_t param4=arg3;
uint8_t param5=arg4;
uint8_t param6=arg5;
uint32_t x=*(uint32_t*)((uint8_t*)sb+0x14);
sub_0x2e7fb8(o,sb,x,x);
uint8_t* g=g_ptr_0x002EBABC;
*(void**)o=(void*)g;
*(uint32_t*)(o+0x80)=param4;
*(uint8_t*)(o+0x84)=param6;
uint32_t block[16];
for (int i=0;i<16;++i) block[i]=0;
float s0=*(float*)(g+0x1c);
float s1=*(float*)(g+0x20);
float s2=*(float*)(g+0x24);
float s3=*(float*)(g+0x2c);
uint32_t s3bits=*(uint32_t*)&s3;
s3bits=(s3bits & ~0x0000FF00u) | ((uint32_t)param5 << 8);
block[0]=(uint32_t)(uintptr_t)&block[13];
block[1]=1;
block[2]=(uint32_t)(uintptr_t)&block[8];
block[3]=1;
block[4]=(uint32_t)-1;
block[5]=0;
block[6]=0;
block[7]=8;
block[8]=*(uint32_t*)&s0;
block[9]=*(uint32_t*)&s1;
block[10]=*(uint32_t*)&s2;
block[11]=param3;
block[12]=s3bits;
block[13]=param3;
block[14]=*(uint32_t*)(g+0x14);
block[15]=*(uint32_t*)(g+0x18);
sub_0x2e7ba8(o,sb,0,8,(void*)&block[13]);
*(uint8_t*)(o+0x6c)=0;
return (void*)o;
}
