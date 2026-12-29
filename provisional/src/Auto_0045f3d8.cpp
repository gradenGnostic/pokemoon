// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_00107374(void*);
extern void* FUN_00358174(void*, int32_t, int32_t, int32_t, int32_t, void*);
extern void* FUN_00105500(uint32_t, void*);
extern void FUN_0030f44c(void*, void*);
extern void FUN_00357f54(void*, void*);
extern void FUN_0035b2b4(void*, void*);
extern void FUN_0030f280(void*, void*, void*, void*, void*, void*, void*);
extern void* DAT_0045f4d0;
extern "C" void Auto_0045f3d8(void* arg0, void* arg1, int32_t arg2, int32_t arg3) __asm__("Auto_0045f3d8");
extern "C" void Auto_0045f3d8(void* arg0, void* arg1, int32_t arg2, int32_t arg3) {
void* r7=FUN_00107374(arg1); uint8_t* t=(uint8_t*)arg0; if(!*(void**)(t+4)) *(void**)(t+4)=FUN_00358174(r7,-2,0x1000,0,0,DAT_0045f4d0); if(*(void**)(t+8)) return; void* p8=FUN_00105500(0x24u,r7); if(p8) FUN_0030f44c(p8,r7); *(void**)(t+8)=p8; int32_t sz=arg2+arg3; void* pc=FUN_00358174(r7,-2,sz,0,0,0); *(void**)(t+0xc)=pc; void* pd=FUN_00105500(0xcu,pc); if(pd) FUN_00357f54(pd,pc); *(void**)(t+0x10)=pd; void* pe=FUN_00105500(8u,pc); if(pe) FUN_0035b2b4(pe,pc); *(void**)(t+0x14)=pe; FUN_0030f280(*(void**)(t+8),*(void**)(t+0xc),*(void**)(t+0xc),*(void**)(t+0x10),*(void**)(t+0x10),pe,pe);
}
