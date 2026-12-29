// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_00186504;
void* FUN_00245a60();
void FUN_0018566c(void*,int32_t,uint32_t,uint32_t,float,float,float,int32_t);
extern "C" void Auto_00186454(void* arg0, int32_t arg1, uint32_t arg2, int32_t arg3, double arg4, uint32_t arg5) __asm__("Auto_00186454");
extern "C" void Auto_00186454(void* arg0, int32_t arg1, uint32_t arg2, int32_t arg3, double arg4, uint32_t arg5) {
float vec[3];
{
const uint8_t* src=(const uint8_t*)&arg4;
uint8_t* dst=(uint8_t*)vec;
for(int i=0;i<8;++i)dst[i]=src[i];
src=(const uint8_t*)&arg5;
for(int i=0;i<4;++i)dst[8+i]=src[i];
}
if(DAT_00186504!=0){
void* base=FUN_00245a60();
void* obj=(void*)((uintptr_t)base+0x50);
void** vtbl=*(void***)obj;
((void(*)(void*))vtbl[2])(obj);
FUN_0018566c(arg0,arg1,0,arg2,vec[0],vec[1],vec[2],arg3);
((void(*)(void*))vtbl[3])(obj);
}else{
FUN_0018566c(arg0,arg1,0,arg2,vec[0],vec[1],vec[2],arg3);
}
}
