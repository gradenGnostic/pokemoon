// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001fbcd0(uint32_t*,uint32_t,uint32_t);
void FUN_002feaa8();
extern "C" uint32_t* Auto_001fc368(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint8_t* arg3) __asm__("Auto_001fc368");
extern "C" uint32_t* Auto_001fc368(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint8_t* arg3) {
*arg0=*reinterpret_cast<uint32_t*>(0x001FC41C);
while(*(arg0+2)!=*(arg0+3)){
uint32_t x=**reinterpret_cast<uint32_t**>(arg0+2);
FUN_001fbcd0(arg0,(x>>4)&0x0f,x&0x0f);
}
uint32_t* storage=reinterpret_cast<uint32_t*>(*(arg0+2));
if(storage){
uint32_t* p=storage-2;
uint32_t fn=*p;
if(fn) ((void(*)(void*))fn)(p);
else FUN_002feaa8();
}
return arg0;
}
