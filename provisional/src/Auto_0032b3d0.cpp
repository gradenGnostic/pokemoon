// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0032b43c;
extern "C" void* FUN_0032a43c(void*,int32_t);
extern "C" void FUN_0057dc88(void*,void*,uint32_t);
extern "C" void Auto_0032b3d0(void* arg0, uint32_t arg1) __asm__("Auto_0032b3d0");
extern "C" void Auto_0032b3d0(void* arg0, uint32_t arg1) {
void* obj = *(void**)((uint8_t*)arg0 + 4);
void* r2ptr = *(void**)((uint8_t*)obj + 0x13c);
void* buf;
if (r2ptr == 0) buf = *(void**)((uint8_t*)obj + 0x100);
else buf = FUN_0032a43c(r2ptr, 0);
uint8_t stackbuf[8];
*(uint32_t*)stackbuf = DAT_0032b43c;
*(uint32_t*)(stackbuf + 4) = arg1;
FUN_0057dc88(buf, stackbuf, 0x40);
FUN_0057dc88(buf, stackbuf, 0x40);
}
