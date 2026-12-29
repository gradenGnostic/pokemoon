// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00287f60(void*,void*);
extern "C" void Auto_002a6468(void* arg0, void* arg1) __asm__("Auto_002a6468");
extern "C" void Auto_002a6468(void* arg0, void* arg1) {
FUN_00287f60((uint8_t*)arg0+4,(uint8_t*)arg1+4);
if(arg1!=0){
((void(*)(void*))(*(void**)((uint8_t*)*(void**)arg1+4)))(arg1);
void* g=*(void**)(*(uint32_t*)0x002A64B4);
((void(*)(void*,void*))(*(void**)((uint8_t*)*(void**)g+0xc)))(g,arg1);
}
}
