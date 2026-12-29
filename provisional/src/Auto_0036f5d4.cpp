// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00371420(void*);
void FUN_00371448(void*);
void FUN_0036e7a8(void*, void*);
uint32_t FUN_00100694(void*, const uint8_t*, float*);
extern void* DAT_0036f690;
extern float DAT_0036f694;
extern uint8_t* DAT_0036f698;
extern const uint8_t DAT_0036f69c[];
extern "C" float Auto_0036f5d4(void* arg0, void* arg1) __asm__("Auto_0036f5d4");
extern "C" float Auto_0036f5d4(void* arg0, void* arg1) {
void* ctx=DAT_0036f690; float f=DAT_0036f694; uint32_t len=0; FUN_00371420(ctx); FUN_0036e7a8(arg0,arg1); { uint8_t* obj=(uint8_t*)DAT_0036f698; void** vt=*(void***)obj; ((void (*)(void*))vt[2])((void*)obj); uint8_t* buf=*(uint8_t**)(obj+4); while (len<=0x40000U){ if (buf[len]==0) break; len++; } if (len<=0x40000U && len!=0){ uint8_t* obj2=(uint8_t*)DAT_0036f698; void** vt2=*(void***)obj2; ((void (*)(void*))vt2[2])((void*)obj2); FUN_00100694(*(void**)(obj2+4), DAT_0036f69c, &f); } } FUN_00371448(ctx); return f;
}
