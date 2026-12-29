// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_00316B88;
extern void* g_00316B8C;
void FUN_0033ea04(void* arg0, void* arg1);
extern "C" void Auto_00316afc(int32_t* arg0) __asm__("Auto_00316afc");
extern "C" void Auto_00316afc(int32_t* arg0) {
uint32_t sp[12];
sp[0] = 0;
sp[1] = 0xFFFFFFFFu;
sp[2] = 0x10;
sp[3] = 0;
sp[4] = 0xFF;
sp[5] = 0;
sp[6] = 0;
sp[7] = 0;
sp[8] = 0;
sp[9] = 0;
sp[10] = 0;
sp[11] = 0;
*(uint8_t*)((uint8_t*)sp + 0x1A) = 1;
sp[0] = *(uint32_t*)((uint8_t*)*(void**)g_00316B88 + 0x14);
sp[3] = (uint32_t)(uintptr_t)arg0;
void* (*fn)(int32_t*) = *(void* (**)(int32_t*))((uint8_t*)*(void**)arg0 + 0x34);
sp[5] = (uint32_t)(uintptr_t)fn(arg0);
*(uint8_t*)((uint8_t*)sp + 0x18) = 1;
FUN_0033ea04(*(void**)g_00316B8C, sp);
}
