// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00107590(void*);
uint32_t FUN_svc_0x24(void*, void*, uint32_t, uint32_t);
void FUN_00107750(uint32_t);
void FUN_00108d58(void*);
void FUN_svc_0x23(void*);
void FUN_001083e4(void*);
void FUN_00261d2c(void*);
extern uint32_t DAT_00322CBC;
extern void* DAT_00322CC0;
extern "C" void Auto_00322bd4(void* arg0) __asm__("Auto_00322bd4");
extern "C" void Auto_00322bd4(void* arg0) {
void* obj=arg0; FUN_00107590((uint8_t*)obj+0x48); FUN_00107590((uint8_t*)obj+0x40); if(*(void**)((uint8_t*)obj+8)!=0){ uint32_t r4=FUN_svc_0x24(*(void**)((uint8_t*)obj+8), 0, 0, 0); if((int32_t)r4<0) FUN_00107750(r4); if(DAT_00322CBC==(r4<<22)){ int32_t r0=FUN_svc_0x24(*(void**)((uint8_t*)obj+8), 0, 0xFFFFFFFFu, 0xFFFFFFFFu); if(r0<0) FUN_00107750(r0); *(uint8_t*)((uint8_t*)obj+0xc)=1; FUN_00108d58((uint8_t*)obj+8); if(*(void**)((uint8_t*)obj+8)!=0){ FUN_svc_0x23(*(void**)((uint8_t*)obj+8)); *(void**)((uint8_t*)obj+8)=0; } } } void* p4=*(void**)((uint8_t*)obj+4); if(p4!=0){ void** vt=*(void***)p4; void (*fn)(void*)=(void(*)(void*))vt[1]; fn(p4); *(void**)((uint8_t*)obj+4)=0; } for(uint32_t i=0;i<6;++i) FUN_001083e4((uint8_t*)obj+0x28+i*8); FUN_00261d2c(DAT_00322CC0); *(uint8_t*)((uint8_t*)obj+0x90)=0; *(uint32_t*)((uint8_t*)obj+0x64)=0;
}
