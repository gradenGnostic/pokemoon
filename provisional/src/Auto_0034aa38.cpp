// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_0034aad0[];
extern uint8_t* DAT_0034aad4;
void FUN_0034aad8(void* arg0, void* arg1);
void FUN_00349cc0(void* arg0, void* arg1);
extern "C" void Auto_0034aa38(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0034aa38");
extern "C" void Auto_0034aa38(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* obj=(uint8_t*)arg0; uint8_t* base1=*(uint8_t**)(obj+0x1c); uint8_t v=DAT_0034aad0[(uint8_t)arg1]; uint8_t* p6=base1+8; p6[0xa0]=v; uint8_t* p=*(uint8_t**)(obj+0x24); uint32_t old=*(uint32_t*)(p+0x10); *(uint32_t*)(p+0x14)=(uint32_t)arg3; uint32_t mul=(*(uint8_t*)(p+0x18)!=0)?1u:2u; *(uint32_t*)(p+0x10)=old+mul*(uint32_t)arg2; void* ctx=DAT_0034aad4+0x2ac; FUN_0034aad8(arg0,ctx); FUN_00349cc0(arg0,ctx); *(uint32_t*)(p+0x10)=old;
}
