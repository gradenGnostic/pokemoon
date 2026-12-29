// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00582ed0(void*);
void FUN_00370e50(void*, const uint8_t*, uint32_t);
extern const uint8_t DAT_0036fad4[];
extern "C" void Auto_0036fa08(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0036fa08");
extern "C" void Auto_0036fa08(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t spbuf[0x30]; uint8_t* sp=(uint8_t*)spbuf; FUN_00582ed0((void*)sp); FUN_00370e50((void*)sp, DAT_0036fad4, arg3); { void** vt=*(void***)sp; ((void (*)(void*))vt[2])((void*)sp); } uint32_t len=0; { uint8_t* buf=*(uint8_t**)(sp+4); while (len<=0x40000U){ if (buf[len]==0) break; len++; } if (len>0x40000U) len=0; } { void** vt=*(void***)sp; ((void (*)(void*))vt[2])((void*)sp); } { uint8_t* dst=(uint8_t*)arg1; void** vt=*(void***)dst; ((void (*)(void*,void*,uint32_t))vt[1])((void*)dst, *(void**)(sp+4), len); } { uint8_t* obj=(uint8_t*)arg0+4; void** vtobj=*(void***)(obj); ((void (*)(void*))vtobj[2])((void*)obj); uint8_t* dst=(uint8_t*)arg1; void** vtd=*(void***)dst; ((void (*)(void*,void*,uint32_t))vtd[1])((void*)dst, *(void**)(obj+4), 1U); } return;
}
