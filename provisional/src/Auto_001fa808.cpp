// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* f_0x188fe8();
void f_0x2262dc(void*, uint32_t);
void f_0x213cb4(void*, void*);
void* f_0x236f84(void*);
void* f_0x234ec0(void*);
void* f_0x1b9ee8(void*);
extern "C" void Auto_001fa808(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001fa808");
extern "C" void Auto_001fa808(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* r4=(uint8_t*)arg0;
uint8_t flag=*(r4+0xa0);
void* vt0=*reinterpret_cast<void* const*>((uintptr_t)0x001FA8A4);
*reinterpret_cast<void**>(r4)=vt0;
if(flag!=0){
 void* g=f_0x188fe8();
 uint32_t r1=*reinterpret_cast<uint32_t*>(r4+0x70);
 uint32_t r0v=*reinterpret_cast<uint32_t*>((uint8_t*)g+0x24);
 f_0x2262dc((void*)(uintptr_t)r0v,r1);
 void* a=*reinterpret_cast<void**>(r4+0x70);
 void* b=*reinterpret_cast<void**>(r4+0x6c);
 f_0x213cb4(a,b);
 void* c=*reinterpret_cast<void**>(r4+0x6c);
 if(c!=0){
  void* vt=*reinterpret_cast<void**>(c);
  void (*del)(void*)=(void(*)(void*))*reinterpret_cast<void**>((uint8_t*)vt+4);
  del(c);
 }
 void* d=*reinterpret_cast<void**>(r4+0x70);
 *reinterpret_cast<void**>(r4+0x6c)=0;
 if(d!=0){
  void* vt=*reinterpret_cast<void**>(d);
  void (*del)(void*)=(void(*)(void*))*reinterpret_cast<void**>((uint8_t*)vt+4);
  del(d);
 }
 *reinterpret_cast<void**>(r4+0x70)=0;
}
void* vt2=*reinterpret_cast<void* const*>((uintptr_t)0x001FA8A8);
*reinterpret_cast<void**>(r4+0xa8)=vt2;
void* t=f_0x236f84(r4+0xc0);
void* t2=f_0x234ec0((uint8_t*)t-0x48);
f_0x1b9ee8((uint8_t*)t2-0x78);
}
