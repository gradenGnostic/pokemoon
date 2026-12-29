// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_0041f9ec(uint32_t* arg0) __asm__("Auto_0041f9ec");
extern "C" void* Auto_0041f9ec(uint32_t* arg0) {
uint8_t* self=(uint8_t*)arg0;
*(uint32_t*)self=*(uint32_t*)0x0041faa8;
*(uint32_t*)(self+0x18)=*(uint32_t*)0x0041faa8+0x28;
((void(*)(void))0x003d19b4)();
if(*(void**)(self+0x210)){
  ((void(*)(void*))0x0015e094)(*(void**)(self+0x210));
  ((void(*)(void))0x0030181c)();
  *(void**)(self+0x210)=0;
}
if(*(void**)(self+0x16c)){
  ((void(*)(void*))0x0031f35c)(*(void**)(self+0x16c));
  ((void(*)(void))0x0030181c)();
  *(void**)(self+0x16c)=0;
}
for(uint32_t i=0;i<4;i++){
  uint8_t* base=self+i*16;
  void* obj=*(void**)(base+0x1cc);
  if(obj){
    void (**vtable)(void*)=*(void(***)(void*))obj;
    vtable[1](obj);
  }
  obj=*(void**)(base+0x1c8);
  if(obj){
    ((void(*)(void*))0x0031f35c)(obj);
    ((void(*)(void))0x0030181c)();
  }
}
*(uint8_t*)0x0041faac=0;
void* tmp=((void*(*)(void*))0x00459fa8)(self+0x1a4);
return ((void*(*)(void*))0x00421b00)((uint8_t*)tmp-0x1a4);
}
