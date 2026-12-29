// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_00352544;
extern void* DAT_00352548;
extern void* DAT_0035254c;
extern void FUN_0029dd90(void* arg0, void* arg1, void* arg2);
extern void FUN_0029e758(void* arg0);
extern void FUN_002a1fa0(void* arg0, void* arg1);
extern void FUN_00524c48(void* arg0);
extern "C" void Auto_003524f0(void* arg0, void* arg1, void* arg2) __asm__("Auto_003524f0");
extern "C" void Auto_003524f0(void* arg0, void* arg1, void* arg2) {
uint8_t* g = (uint8_t*)DAT_00352544;
if (g[0] != 0) {
    return;
}
*(void**)(g + 4) = arg2;
FUN_0029dd90(arg0, arg1, arg2);
void* v = *(void**)(g + 4);
FUN_0029e758(v);
v = *(void**)(g + 4);
FUN_002a1fa0(DAT_00352548, (void*)((uint8_t*)v + 0x0c));
FUN_00524c48(DAT_0035254c);
g[0] = 1;
*(uint32_t*)(g + 8) = 0;
}
