// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00358090(void*);
void FUN_00341cc4(void*, int32_t);
void* FUN_0033efb0(void*, void*);
int32_t FUN_00497ad4(void*);
extern "C" bool Auto_003893d0(void* arg0, int32_t arg1) __asm__("Auto_003893d0");
extern "C" bool Auto_003893d0(void* arg0, int32_t arg1) {
uint8_t* self=(uint8_t*)arg0;
void* o=*(void**)(self+4);
if (!o) return false;
*(uint32_t*)(self+0x18)=0;
if (*(void**)(self+0x14)) { FUN_00358090(*(void**)(self+0x14)); *(void**)(self+0x14)=0; }
if (*(void**)(self+0x1c)) { FUN_00358090(*(void**)(self+0x1c)); *(void**)(self+0x1c)=0; }
uint32_t local[7]={0};
local[1]=0xffffffffu;
local[2]=0x10;
local[4]=1;
FUN_00341cc4(self+0xc, 0x10);
local[1]=0x4d;
((uint8_t*)local)[8]=0x11;
void* obj=*(void**)(self+4);
void* fn=*(void**)(*(void**)obj + 0x34);
void* r=((void*(*)(void*))fn)(obj);
local[3]=(uint32_t)(uintptr_t)r;
local[5]=(uint32_t)(uintptr_t)(self+0xc);
FUN_0033efb0(*(void**)(self+8), local);
int32_t ok=FUN_00497ad4(self+0xc);
*(void**)(self+4)=0;
return ok!=0;
}
