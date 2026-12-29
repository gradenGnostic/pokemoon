// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00371420(void*);
void FUN_00371448(void*);
void FUN_0036e7a8(void*, void*);
int32_t FUN_00371534(void*, void*, void*, uint32_t, void*);
extern void* DAT_0036ef94;
extern uint8_t* DAT_0036ef98;
extern "C" int32_t Auto_0036eed0(void* arg0, void* arg1, void* arg2, void* arg3) __asm__("Auto_0036eed0");
extern "C" int32_t Auto_0036eed0(void* arg0, void* arg1, void* arg2, void* arg3) {
void* ctx=DAT_0036ef94; uint32_t len=0; int32_t out=0; FUN_00371420(ctx); FUN_0036e7a8(arg0,arg1); { uint8_t* obj=(uint8_t*)DAT_0036ef98; void** vt=*(void***)obj; ((void (*)(void*))vt[2])((void*)obj); uint8_t* buf=*(uint8_t**)(obj+4); while (len<=0x40000U){ if (buf[len]==0) break; len++; } if (len>0x40000U) len=0; } { uint8_t* obj2=(uint8_t*)DAT_0036ef98; void** vt2=*(void***)obj2; ((void (*)(void*))vt2[2])((void*)obj2); out=0; FUN_00371534(arg2,arg3,*(void**)(obj2+4),len,(void*)&out); } FUN_00371448(ctx); return out;
}
