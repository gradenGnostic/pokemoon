// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uintptr_t LIT_00182274;
extern uintptr_t LIT_00182278;
int32_t sub_00302988(void* arg0);
void sub_00182340(void* arg0);
void sub_0018227C(uint32_t* arg0);
extern "C" void Auto_00182100(uint32_t* arg0, int32_t arg1) __asm__("Auto_00182100");
extern "C" void Auto_00182100(uint32_t* arg0, int32_t arg1) {
uint8_t* sl = (uint8_t*)LIT_00182274;
uint32_t* out = arg0;
if (((*(uint32_t*)(sl + 0x170)) & 1U) == 0U) {
  if (sub_00302988((void*)(sl + 0x170)) != 0) {
    *(uint32_t*)(sl + 0x1C8) = 0U;
    *(uint32_t*)(sl + 0x1CC) = 0U;
  }
}
uint32_t* g = (uint32_t*)LIT_00182278;
uint32_t lo = *(uint32_t*)(sl + 0x1A0);
uint32_t hi = *(uint32_t*)(sl + 0x1A4);
uint32_t thr_lo = g[0];
uint32_t thr_hi = g[1];
uint32_t spv[2];
sub_00182340((void*)spv);
uint64_t cur = ((uint64_t)spv[1] << 32) | (uint64_t)spv[0];
uint64_t stored = ((uint64_t)hi << 32) | (uint64_t)lo;
uint64_t thr = ((uint64_t)thr_hi << 32) | (uint64_t)thr_lo;
if (*(uint8_t*)(sl + 9) == 0U) {
  g[0] = 1U; g[1] = 0U;
  *(uint8_t*)(sl + 9) = 1U;
  uint64_t v = (uint64_t)1 - cur;
  *(uint32_t*)(sl + 0x1A0) = (uint32_t)v;
  *(uint32_t*)(sl + 0x1A4) = (uint32_t)(v >> 32);
  out[0] = 1U; out[1] = 0U;
  return;
}
if ((int32_t)hi < 0) {
  uint64_t neg = (uint64_t)0 - stored;
  if (cur < neg) {
    if (arg1 == 0) { sub_0018227C(out); return; }
    uint64_t nt = thr + 1;
    uint64_t ns = nt - cur;
    *(uint32_t*)(sl + 0x1A0) = (uint32_t)ns;
    *(uint32_t*)(sl + 0x1A4) = (uint32_t)(ns >> 32);
    g[0] = (uint32_t)nt; g[1] = (uint32_t)(nt >> 32);
    out[0] = (uint32_t)nt; out[1] = (uint32_t)(nt >> 32);
    return;
  }
}
uint64_t t = cur + stored;
if (t >= thr) {
  g[0] = (uint32_t)t; g[1] = (uint32_t)(t >> 32);
  out[0] = 1U; out[1] = 0U;
  return;
}
if (arg1 == 0) { sub_0018227C(out); return; }
uint64_t nt = thr + 1;
uint64_t ns = nt - cur;
*(uint32_t*)(sl + 0x1A0) = (uint32_t)ns;
*(uint32_t*)(sl + 0x1A4) = (uint32_t)(ns >> 32);
g[0] = (uint32_t)nt; g[1] = (uint32_t)(nt >> 32);
out[0] = (uint32_t)nt; out[1] = (uint32_t)(nt >> 32);
return;
}
