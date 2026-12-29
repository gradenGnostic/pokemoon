// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_001729c4;
extern int32_t FUN_0106874(void*, int32_t, uint32_t);
extern void FUN_0105B38(void*, uint32_t);
extern "C" uint32_t Auto_0017298c() __asm__("Auto_0017298c");
extern "C" uint32_t Auto_0017298c() {
uint32_t local = g_001729c4; int32_t r0 = FUN_0106874(&local, 4, 0x000B0000); if (r0 < 0) { uint32_t r2 = (uint32_t)r0 >> 31; FUN_0105B38((void*)0x001729B4, r2); } return local >> 24;
}
