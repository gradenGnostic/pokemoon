// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00548e38(void* arg0) __asm__("Auto_00548e38");
extern "C" void Auto_00548e38(void* arg0) {
void* self=arg0;
uint32_t** gloc=reinterpret_cast<uint32_t**>(0x00548EF8);
uint32_t* g=*gloc;
uint32_t r5=*g;
if (r5 == 0xffffffffu) {
 void* r0=reinterpret_cast<void*(*)(int32_t)>(reinterpret_cast<void*>(0x00190d98))(-12);
 if (r0 != nullptr) {
  void* p=(uint8_t*)r0 + 8;
  uint32_t* base=(uint32_t*)r0;
  base[0]=0x14u;
  base[1]=0xffffffffu;
  void* fmt=*reinterpret_cast<void**>(0x00548EFC);
  reinterpret_cast<void(*)(void*,void*,uint32_t,uint32_t)>(reinterpret_cast<void*>(0x00100050))(p,fmt,0x14u,0xffffffffu);
 }
}
r5=*g;
uint32_t count=r5;
uint32_t size=count * 20u;
void* arr=reinterpret_cast<void*(*)(uint32_t)>(reinterpret_cast<void*>(0x00190d9c))(size);
*((void**)((uint8_t*)self + 8))=arr;
uint32_t c=*g;
uint32_t i=0;
if (c != 0u) {
 uint32_t A=*reinterpret_cast<uint32_t*>(0x00548F00);
 uint32_t Bv=*reinterpret_cast<uint32_t*>(0x00548F04);
 do {
  void* entry=(uint8_t*)arr + i * 20u;
  if (entry != nullptr) {
   *(uint32_t*)entry=A;
   uint32_t v24=*(uint32_t*)((uint8_t*)self + 0x24);
   *(uint32_t*)((uint8_t*)entry + 4)=v24;
   uint8_t v28=*((uint8_t*)self + 0x28);
   *((uint8_t*)entry + 8)=v28;
   uint32_t v2c=*(uint32_t*)((uint8_t*)self + 0x2c);
   *(uint32_t*)((uint8_t*)entry + 0xc)=v2c;
   uint8_t v30=*((uint8_t*)self + 0x30);
   *((uint8_t*)entry + 0x10)=v30;
   *(uint32_t*)entry=Bv;
  }
  c=*g;
  i++;
 } while (i < c);
}
}
