// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_241f30;
extern uint32_t g_241f34;
extern unsigned char g_241f38[];
extern "C" void Auto_00241e4c(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6) __asm__("Auto_00241e4c");
extern "C" void Auto_00241e4c(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6) {
uint32_t hi = (arg1 >> 6) & 0xFFu;
uint32_t lo = (arg1 << 26) & 0xFC000000u;
lo = (lo & ~0x03C00000u) | ((arg2 << 22) & 0x03C00000u);
lo = (lo & ~0x003E0000u) | ((arg3 << 17) & 0x003E0000u);
lo = (lo & ~0x0001F000u) | ((arg4 << 12) & 0x0001F000u);
lo = (lo & ~0x00000FC0u) | ((arg5 << 6) & 0x00000FC0u);
lo = (lo & ~0x0000003Fu) | (arg6 & 0x0000003Fu);
arg0[1] = hi;
arg0[0] = lo;
if (arg1 < g_241f30) {
    hi = (hi & ~0x300u) | 0x100u;
    arg0[1] = hi;
}
if ((arg1 > g_241f34) || (arg2 == 0u) || (arg2 > 0xCu) || (arg3 == 0u) || (arg3 > 0x1Fu)) {
    hi = (hi & ~0x300u) | 0x100u;
    arg0[1] = hi;
    uint32_t *src = *(uint32_t **)(g_241f38 + 0x180);
    arg0[0] = src[0];
    arg0[1] = src[1];
}
return;
}
