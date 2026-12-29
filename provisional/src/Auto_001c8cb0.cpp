// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(int32_t);
extern "C" uint32_t Auto_001c8cb0(int32_t arg0, uint16_t arg1, int32_t arg2) __asm__("Auto_001c8cb0");
extern "C" uint32_t Auto_001c8cb0(int32_t arg0, uint16_t arg1, int32_t arg2) {
void* obj = FUN_00232050(arg0);
void* tmp = obj ? *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(obj)+0x0c) : 0;
uint8_t* r4 = reinterpret_cast<uint8_t*>(tmp) + 0x50;
void (**vt)(void*) = *reinterpret_cast<void(***)(void*)>(r4);
vt[2](r4);
uint8_t* r5 = (arg2==1) ? reinterpret_cast<uint8_t*>(arg0)+0x20 : reinterpret_cast<uint8_t*>(arg0)+4;
uint32_t* sentinel = *reinterpret_cast<uint32_t**>(r5+0x10);
uint32_t* ip = sentinel;
uint32_t* cur = sentinel ? *reinterpret_cast<uint32_t**>(reinterpret_cast<uint8_t*>(sentinel)+4) : 0;
while(cur!=0){
 uint16_t key = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(cur)+0x10);
 if(key>=arg1){ ip=cur; cur=*reinterpret_cast<uint32_t**>(reinterpret_cast<uint8_t*>(cur)+8); }
 else cur=*reinterpret_cast<uint32_t**>(reinterpret_cast<uint8_t*>(cur)+0x0c);
}
if(ip==sentinel){
 vt[3](r4);
 return 0;
}
uint16_t key2 = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(ip)+0x10);
if(key2 > arg1){
 vt[3](r4);
 return 0;
}
uint32_t payload = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(ip)+0x14);
vt[3](r4);
return payload;
}
