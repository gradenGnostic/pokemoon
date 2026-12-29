// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t* FUN_00232050();
extern void FUN_0017c760(uint32_t*);
extern void FUN_0017c1c0(uint32_t*,uint32_t,uint32_t*,uint32_t);
extern "C" uint32_t Auto_0017c3e4(uint32_t* arg0) __asm__("Auto_0017c3e4");
extern "C" uint32_t Auto_0017c3e4(uint32_t* arg0) {
uint32_t* r5=arg0;
uint32_t* r0=FUN_00232050();
if(r0) r0=reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r0)+0xC));
uint32_t* r4=reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r0)+0x50);
reinterpret_cast<void(*)(uint32_t*)>((*reinterpret_cast<uint32_t**>(r4))[2])(r4);
uint8_t b=reinterpret_cast<uint8_t*>(r5)[0x10];
if(b==1){
 reinterpret_cast<void(*)(uint32_t*)>((*reinterpret_cast<uint32_t**>(r4))[3])(r4);
 return 0;
}
if(b==2||b==3||b==4) FUN_0017c760(r5);
uint32_t sp[3];
sp[0]=0;
sp[1]=0;
sp[2]=0x73;
FUN_0017c1c0(r5,1,sp,0);
reinterpret_cast<void(*)(uint32_t*)>((*reinterpret_cast<uint32_t**>(r4))[3])(r4);
return 1;
}
