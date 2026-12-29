// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_lit_002c4dbc;
void FUN_00108b84(void* dst, const void* src, uint32_t n);
extern "C" uint32_t* Auto_002c4d44(uint32_t arg0, uint32_t* arg1, const uint32_t* arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_002c4d44");
extern "C" uint32_t* Auto_002c4d44(uint32_t arg0, uint32_t* arg1, const uint32_t* arg2, uint32_t arg3, uint32_t arg4) {
(void)arg0; uint32_t lit = g_lit_002c4dbc; uint32_t* out = arg1; const uint32_t* in = arg2; uint32_t w0 = ((uint32_t)arg3 & 0xffu) | 0x80000000u; out[0] = w0; out[1] = lit; uint32_t n = arg4; uint32_t r2 = n << 2; uint32_t v3 = lit | (uint32_t)((int32_t)lit >> 19); uint32_t t = (r2 << 20) - 0x00100000u; uint32_t first = *in; in = in + 1; out[3] = v3 | t; out[2] = first; uint32_t size = (r2 << 2) - 4u; FUN_00108b84((void*)(out + 4), (const void*)in, size); uint32_t aligned = size & ~3u; uint32_t* p = (uint32_t*)((uint8_t*)(out + 4) + aligned); *p = 0; return p + 1;
}
