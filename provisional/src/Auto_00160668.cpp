// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_001606cc;
void FUN_0030181c(void*);
extern "C" void Auto_00160668(uint32_t* arg0) __asm__("Auto_00160668");
extern "C" void Auto_00160668(uint32_t* arg0) {
uint8_t* p=(uint8_t*)arg0;
*(uint32_t*)p=DAT_001606cc;
void** s88=(void**)(p+0x88);
if(*s88!=0){
void* o=*s88;
void** v=*(void***)o;
((void(*)(void*))v[1])(o);
*s88=0;
}
void** s80=(void**)(p+0x80);
if(*s80!=0){
void* o=*s80;
void** v=*(void***)o;
((void(*)(void*))v[1])(o);
*s80=0;
}
FUN_0030181c((void*)arg0);
}
