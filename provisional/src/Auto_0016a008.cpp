// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_004754d0(void *arg0);
void FUN_0016b598(void *arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6);
extern "C" void Auto_0016a008(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6) __asm__("Auto_0016a008");
extern "C" void Auto_0016a008(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6) {
uint32_t p5 = arg4;
uint32_t p6 = arg5;
uint32_t p7 = arg6;
uint32_t v = (arg1 & 0xFFFFFF00u) | (p7 & 0xFFu);
v &= 0xFFFF00FFu;
v |= ((p7 << 16) & 0x00FF0000u);
uint32_t top = (v >> 24) & 0xFFu;
top &= ~1u;
v = (v & 0x00FFFFFFu) | (top << 24);
top = (v >> 24) & 0xFFu;
top &= ~0xFEu;
v = (v & 0x00FFFFFFu) | (top << 24);
uint32_t local = FUN_004754d0(arg0);
FUN_0016b598((void *)&local, arg1, arg2, arg3, p5, p6, v);
}
