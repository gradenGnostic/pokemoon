// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0016954c(uint32_t*,void*,int32_t,int32_t,int32_t,int32_t,int32_t);
int32_t FUN_001697c8(int32_t,uint32_t,uint32_t,uint32_t);
extern "C" uint8_t* Auto_00166ed0(int32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, int32_t arg5, int32_t arg6, int32_t arg7, uint32_t arg8, int32_t arg9) __asm__("Auto_00166ed0");
extern "C" uint8_t* Auto_00166ed0(int32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, int32_t arg5, int32_t arg6, int32_t arg7, uint32_t arg8, int32_t arg9) {
uint32_t local_c=0;
uint32_t local_10=(uint32_t)arg2;
uint32_t local_14=(uint32_t)arg3;
int32_t status=FUN_0016954c(&local_c,(void*)&local_10,arg5,arg6,arg7,arg8,arg9);
if(status<0) return (uint8_t*)status;
uint32_t flag = (((arg3>>14)==0x10)&&((arg3&0xFFFF)==0x8C)) ? 1u : 0u;
int32_t status2=FUN_001697c8(arg0,local_c,flag,0);
if(status2>=0) return (uint8_t*)status2;
uint32_t* obj=(uint32_t*)local_c;
uint32_t* vt=*(uint32_t**)obj;
((void (*)(uint32_t*))(*(uint32_t*)((uint8_t*)vt+0x30)))(obj);
return (uint8_t*)status2;
}
