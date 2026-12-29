// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002a10e4(void* arg0, uint32_t arg1, int32_t arg2) __asm__("Auto_002a10e4");
extern "C" void Auto_002a10e4(void* arg0, uint32_t arg1, int32_t arg2) {
uint8_t* r4=(uint8_t*)arg0;
uint32_t r6=(uint32_t)arg2;
uint32_t r7=(uint32_t)arg1;
void* vt=*reinterpret_cast<void**>(r4);
void (*fn0)(void*)=(void(*)(void*))*reinterpret_cast<void**>((uint8_t*)vt+0x3c);
fn0(r4);
if(r6!=0){
 uint8_t* r5=r4+0x14;
 uint8_t* node=*reinterpret_cast<uint8_t**>(r4+0x14);
 if(node!=r5){
  do{
   void* slot=(void*)(node-4);
   void* obj=*reinterpret_cast<void**>(slot);
   void* vt2=*reinterpret_cast<void**>(obj);
   void (*fn1)(void*,uint32_t,uint32_t)=(void(*)(void*,uint32_t,uint32_t))*reinterpret_cast<void**>((uint8_t*)vt2+0x38);
   fn1(slot,r7,r6);
   node=*reinterpret_cast<uint8_t**>(node);
  }while(node!=r5);
 }
}
}
