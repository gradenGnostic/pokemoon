// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0x232050(void);
void FUN_0x1ae06c(void*);
extern "C" void Auto_00196d30(void* arg0) __asm__("Auto_00196d30");
extern "C" void Auto_00196d30(void* arg0) {
void* __x=FUN_0x232050(); uint32_t* __p=__x?(uint32_t*)*(uint32_t*)((uint8_t*)__x+0xc):(uint32_t*)0; uint32_t* __ptr=(uint32_t*)((uint8_t*)__p+0x50); uint32_t* __vt=*(uint32_t**)__ptr; ((void(*)(void*))(uintptr_t)((uint32_t*)__vt)[2])((void*)__ptr); uint32_t* __a8=*(uint32_t**)((uint8_t*)arg0+0xa8); if(__a8){ uint32_t* __t=*(uint32_t**)((uint8_t*)arg0+4); FUN_0x1ae06c((uint8_t*)__t+0x14); uint32_t* __rc=(uint32_t*)((uint8_t*)__a8+4); *__rc=*__rc-1; if(*__rc==0){ if(*(uint8_t*)((uint8_t*)__a8+8)==0){ *(uint8_t*)((uint8_t*)__a8+8)=1; uint32_t* __v=*(uint32_t**)__a8; ((void(*)(void*))(uintptr_t)((uint32_t*)__v)[1])((void*)__a8); } } *(uint32_t**)((uint8_t*)arg0+0xa8)=(uint32_t*)0; } uint32_t* __vt2=*(uint32_t**)__ptr; ((void(*)(void*))(uintptr_t)((uint32_t*)__vt2)[3])((void*)__ptr);
}
