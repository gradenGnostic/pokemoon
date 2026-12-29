// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t* FUN_00245a60();
extern void FUN_001bc340(uint32_t*,uint32_t*,uint32_t,uint32_t*);
extern "C" void Auto_0017d4d0(uint32_t* arg0, uint32_t arg1, uint32_t* arg2, uint32_t* arg3) __asm__("Auto_0017d4d0");
extern "C" void Auto_0017d4d0(uint32_t* arg0, uint32_t arg1, uint32_t* arg2, uint32_t* arg3) {
uint32_t start=arg0[0x88/4];
uint32_t end=arg0[0x8C/4];
uint32_t avail=end-start;
if(arg1>avail){
 *arg2=0;
 *arg3=0;
 return;
}
*arg2=start;
*arg3=start+arg1;
arg0[0x88/4]=start+arg1;
uint32_t stk[6];
uint32_t* fp=*reinterpret_cast<uint32_t**>(0);
if(fp) *reinterpret_cast<double*>(stk)=reinterpret_cast<double(*)()>(reinterpret_cast<uintptr_t>(fp))(); else {stk[0]=0;stk[1]=0;}
uint8_t flag=*reinterpret_cast<uint8_t*>(0);
if(flag){
 uint32_t* o=FUN_00245a60();
 uint32_t* r4=reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(o)+0x50);
 reinterpret_cast<void(*)(uint32_t*)>((*reinterpret_cast<uint32_t**>(r4))[2])(r4);
 FUN_001bc340(&stk[2],arg0,0,stk);
 reinterpret_cast<void(*)(uint32_t*)>((*reinterpret_cast<uint32_t**>(r4))[3])(r4);
}else{
 FUN_001bc340(&stk[2],arg0,0,stk);
}
}
