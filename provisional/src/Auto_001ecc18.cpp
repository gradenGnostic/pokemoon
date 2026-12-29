// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002389c4(void*);
void* FUN_00245a60(void);
void FUN_00242d9c(void*,uint16_t,int32_t);
int32_t FUN_0024310c(void*,void*);
void FUN_00242d80(void*,int32_t);
void FUN_001e8150(void*,uint32_t);
int32_t FUN_004843bc(void*,uint32_t);
uint32_t FUN_001a0ecc(void*,void*,void*);
void FUN_00238b34(void*);
extern "C" uint32_t Auto_001ecc18(void* arg0, void* arg1, uint32_t arg2) __asm__("Auto_001ecc18");
extern "C" uint32_t Auto_001ecc18(void* arg0, void* arg1, uint32_t arg2) {
uint8_t* self=(uint8_t*)arg0+0x10;
uint8_t buf[0x40];
FUN_002389c4(buf);
void* mgr=(uint8_t*)FUN_00245a60()+0x50;
((void(*)(void*))(*(void**)((uint8_t*)*(void**)mgr+8)))(mgr);
FUN_00242d9c(buf,*(uint16_t*)(self+0x20),1);
if(FUN_0024310c(buf,arg1)!=0){
FUN_00242d80(buf,1);
if(arg1!=0)FUN_001e8150(arg1,arg2);
*(uint32_t*)(*(uint32_t*)0x001ECD64)=*(uint32_t*)0x001ECD60;
if(*(uint8_t*)(self+0x34)!=0&&FUN_004843bc(self,0x10)!=0){
((void(*)(void*))(*(void**)((uint8_t*)*(void**)mgr+12)))(mgr);
uint32_t result=FUN_001a0ecc(self,arg1,buf);
FUN_00238b34(buf);
return result;
}
{
uint32_t result=FUN_001a0ecc(self,arg1,buf);
((void(*)(void*))(*(void**)((uint8_t*)*(void**)mgr+12)))(mgr);
FUN_00238b34(buf);
return result;
}
}
((void(*)(void*))(*(void**)((uint8_t*)*(void**)mgr+12)))(mgr);
FUN_00238b34(buf);
return 0;
}
