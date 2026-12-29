// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002bc8bc(void*);
void FUN_002b3c94(void*);
extern "C" void Auto_002bbde0(void* arg0) __asm__("Auto_002bbde0");
extern "C" void Auto_002bbde0(void* arg0) {
uint8_t* o=(uint8_t*)arg0;
FUN_002bc8bc(arg0);
o[0x5d]=0;
float f=*(float*)(uintptr_t)0x002bbe5c;
*(float*)(o+0x60)=f;
o[0x5e]=0x40;
*(int32_t*)(o+0x64)=0;
*(int32_t*)(o+0x68)=0;
*(int32_t*)(o+0x6c)=-1;
*(float*)(o+0x88)=f;
o[0x91]=0x40;
o[0x92]=0;
o[0x94]=0;
o[0x95]=0;
o[0x93]=0x7f;
FUN_002b3c94(o+0x78);
o[0x5c]=0;
*(int32_t*)(o+0x9c)=0;
o[0x5f]=(uint8_t)-1;
o[0xa0]=0;
o[0xa2]=0;
o[0xa3]=0;
o[0xa1]=1;
}
