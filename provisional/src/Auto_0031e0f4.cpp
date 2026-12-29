// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0031e6c0(void*,uint32_t);
void* FUN_00105500(uint32_t,void*);
void FUN_0031e998(void*,void*);
void FUN_0031e304(void*,void*,uint8_t);
uint8_t* g_0031e0f4_state;
uint8_t* g_0031e0f4_slot0;
uint8_t* g_0031e0f4_slot1;
extern "C" void Auto_0031e0f4(uint8_t* arg0) __asm__("Auto_0031e0f4");
extern "C" void Auto_0031e0f4(uint8_t* arg0) {
uint8_t* s=g_0031e0f4_state;
uint32_t field34=*(uint32_t*)(s+0x34);
FUN_0031e6c0(arg0,field34);
void* p=FUN_00105500(0xc,arg0);
if(p!=0)FUN_0031e998(p,arg0);
g_0031e0f4_slot0=(uint8_t*)p;
p=FUN_00105500(0xc,arg0);
if(p!=0){
uint8_t val=(uint8_t)(*(uint32_t*)(g_0031e0f4_state+0x38));
FUN_0031e304(p,arg0,val);
}
g_0031e0f4_slot1=(uint8_t*)p;
}
