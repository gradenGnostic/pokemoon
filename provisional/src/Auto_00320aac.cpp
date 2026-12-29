// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_00320B38;
extern void* DAT_00320B3C;
extern void* DAT_00320B40;
extern void* DAT_00320B44;
extern void* DAT_00320B48;
void FUN_003208c4(void*);
void FUN_00100f1c(void*, void*, uint32_t, uint32_t);
void FUN_001074bc(uint32_t, uint32_t, uint32_t);
extern "C" void* Auto_00320aac(void* arg0) __asm__("Auto_00320aac");
extern "C" void* Auto_00320aac(void* arg0) {
void* obj=arg0; *(void**)obj=DAT_00320B38; FUN_003208c4(obj); *(int32_t*)((uint8_t*)obj+0xc)=-1; FUN_00100f1c((uint8_t*)obj+0x64, DAT_00320B3C, 0x20, 2); FUN_00100f1c((uint8_t*)obj+0x18, DAT_00320B40, 0x24, 2); FUN_00100f1c((uint8_t*)obj+0x4, DAT_00320B44, 0xc, 1); void* g=DAT_00320B48; if(*(void**)g==0) FUN_001074bc(0, 0, 0); *(void**)g=0; return obj;
}
