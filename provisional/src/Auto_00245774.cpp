// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_00245774(void* arg0) __asm__("Auto_00245774");
extern "C" void* Auto_00245774(void* arg0) {
uint8_t* o=(uint8_t*)arg0;
void* f8=*(void**)(o+8);
if(f8!=0){
uint32_t* rc=(uint32_t*)((uint8_t*)f8+4);
uint32_t old=__sync_fetch_and_sub(rc,1);
if(old==1){
if(*(uint8_t*)((uint8_t*)f8+8)==0){
*(uint8_t*)((uint8_t*)f8+8)=1;
void** vt=*(void***)f8;
((void(*)(void*))vt[1])(f8);
}
}
}
return (void*)o;
}
