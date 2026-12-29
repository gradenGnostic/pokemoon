// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t G5[];
extern uint8_t G6[];
int32_t FUN_00148b68(void*);
int32_t FUN_0014937c(void*,void*,void*,void*,uint32_t);
extern "C" int32_t Auto_0013a12c(void* arg0) __asm__("Auto_0013a12c");
extern "C" int32_t Auto_0013a12c(void* arg0) {
void* obj=arg0; FUN_00148b68(obj); void* r6=G6; void* r5=G5; void* base=*reinterpret_cast<void**>((uint8_t*)r5+0x48); int32_t callres=FUN_0014937c(base,(uint8_t*)base+0x20,(uint8_t*)base+0x40,obj,*reinterpret_cast<uint32_t*>(r6)); *reinterpret_cast<uint32_t*>((uint8_t*)r5+0x68)=callres; uint32_t a=*reinterpret_cast<uint32_t*>(r6); *reinterpret_cast<uint32_t*>((uint8_t*)r5+0x64)=a; *reinterpret_cast<uint32_t*>((uint8_t*)r5+0x60)=a*a; if(callres!=0) return 1; uint32_t fallback=*reinterpret_cast<uint32_t*>((uint8_t*)r6+4); if(fallback!=0){ *reinterpret_cast<uint32_t*>((uint8_t*)r5+0x68)=fallback; *reinterpret_cast<uint32_t*>((uint8_t*)r6+4)=0; return 1; } return 0;
}
