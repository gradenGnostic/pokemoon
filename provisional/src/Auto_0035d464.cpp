// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00105500(uint32_t);
void* FUN_0035f274(void*, void*, void*, uint32_t, uint32_t);
extern uint32_t DAT_0035d4c4;
extern "C" void* Auto_0035d464(void* arg0, void* arg1, void* arg2) __asm__("Auto_0035d464");
extern "C" void* Auto_0035d464(void* arg0, void* arg1, void* arg2) {
uint8_t* self=(uint8_t*)arg0; *(uint32_t*)self=DAT_0035d4c4; { const uint32_t* src=(const uint32_t*)arg2; uint32_t* dst=(uint32_t*)(self+4); dst[0]=src[0]; dst[1]=src[1]; dst[2]=src[2]; dst[3]=src[3]; dst[4]=src[4]; } *(uint32_t*)(self+0x18)=0; { void* mem=FUN_00105500(8U); void* obj=0; if (mem!=0) obj=FUN_0035f274(mem,(void*)self,arg1,0U,0x1000U); *(uint32_t*)(self+0x18)=(uint32_t)(uintptr_t)obj; } *(uint8_t*)(self+0x1c)=0; return arg0;
}
