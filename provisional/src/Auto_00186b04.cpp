// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0x479af4(void*, void*);
extern "C" void Auto_00186b04(void* arg0, uint32_t* arg1) __asm__("Auto_00186b04");
extern "C" void Auto_00186b04(void* arg0, uint32_t* arg1) {
uint32_t* __base=(uint32_t*)((uint8_t*)arg0+4); uint32_t* __vt=*(uint32_t**)__base; ((void(*)(void*))(uintptr_t)((uint32_t*)__vt)[2])((void*)__base); uint32_t __idx=FUN_0x479af4(arg0,arg1); uint32_t* __p2c=*(uint32_t**)((uint8_t*)arg0+0x2c); uint8_t* __b=(uint8_t*)*__p2c; __b[__idx]=0; uint32_t __idx2=FUN_0x479af4(arg0,arg1); uint32_t* __arr2=*(uint32_t**)((uint8_t*)arg0+0x30); __arr2[__idx2]=0; if(arg1){ uint32_t* __v=*(uint32_t**)arg1; ((void(*)(void*))(uintptr_t)((uint32_t*)__v)[1])((void*)arg1); } uint32_t* __base2=(uint32_t*)((uint8_t*)arg0+4); uint32_t* __vt2=*(uint32_t**)__base2; ((void(*)(void*))(uintptr_t)((uint32_t*)__vt2)[3])((void*)__base2);
}
