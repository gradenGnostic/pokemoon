// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uintptr_t DAT_0024351c;
void* FUN_0017b890(void*, int32_t, uint32_t);
void FUN_001823e0(void*);
extern "C" void* Auto_00243474(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3, float arg4) __asm__("Auto_00243474");
extern "C" void* Auto_00243474(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3, float arg4) {
uint8_t* self0=(uint8_t*)arg0;
*(void**)self0=(void*)DAT_0024351c;
uint8_t* p=self0+4;
void* ret=FUN_0017b890(p,arg1,(uint32_t)DAT_0024351c);
uint8_t* self=(uint8_t*)ret-4;
*(uint64_t*)(self+0x70)=0;
*(uint32_t*)(self+0x78)=0xffffffffu;
*(uint64_t*)(self+0x80)=0;
*(uint32_t*)(self+0x8c)=0;
*(uint32_t*)(self+0x88)=arg3;
*(float*)(self+0x90)=arg4;
uint8_t buf[8];
FUN_001823e0(buf);
int32_t r5=(int32_t)arg2;
if (r5>=0) {
uint64_t t=*(uint64_t*)buf;
t+=(uint64_t)r5;
*(uint64_t*)(self+0x70)=t;
} else {
uint64_t t=*(uint64_t*)buf;
t-=(uint64_t)(uint32_t)(-r5);
*(uint64_t*)(self+0x70)=t;
}
return self;
}
