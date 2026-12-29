// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_00322F48;
extern void* DAT_00322F4C;
extern void* DAT_00322F50;
extern void* DAT_00322F54;
void FUN_00322bd4(void*);
void FUN_00100f1c(void*, void*, uint32_t, uint32_t);
void FUN_00108d58(void*);
void FUN_svc_0x23(void*);
extern "C" void* Auto_00322ea8(void* arg0) __asm__("Auto_00322ea8");
extern "C" void* Auto_00322ea8(void* arg0) {
void* obj=arg0; *(void**)obj=DAT_00322F48; FUN_00322bd4(obj); *(int32_t*)((uint8_t*)obj+0x20)=-1; void** h=(void**)((uint8_t*)obj+0x24); if(*h!=0){ FUN_svc_0x23(*h); *h=0; } FUN_00100f1c((uint8_t*)obj+0x28, DAT_00322F4C, 8, 6); FUN_00100f1c((uint8_t*)obj+0x24, DAT_00322F50, 4, 1); FUN_00100f1c((uint8_t*)obj+0x18, DAT_00322F54, 12, 1); void* p=(uint8_t*)obj+8; FUN_00108d58(p); if(*(void**)p!=0){ FUN_svc_0x23(*(void**)p); *(void**)p=0; } return obj;
}
