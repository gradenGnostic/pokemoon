// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0053e534(void*, void*);
extern void FUN_0053e594(void*, void*);
extern "C" void Auto_00248c20(void* arg0, uint8_t* arg1) __asm__("Auto_00248c20");
extern "C" void Auto_00248c20(void* arg0, uint8_t* arg1) {
uint32_t local = 0;
arg1[4] = 0;
if (((uint8_t*)arg0)[0x3b] != 0) return;
FUN_0053e534(arg0, (void*)(arg1 + 4));
if (((uint8_t*)arg0)[4] != 0) return;
FUN_0053e594(arg0, (void*)&local);
}
