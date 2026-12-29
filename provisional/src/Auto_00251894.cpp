// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* PTR_00251a04;
extern uint8_t* PTR_00251a10;
extern uint8_t* PTR_00251a14;
void FUN_001083e4(uint8_t* p);
void FUN_00108304(uint8_t* p);
int32_t FUN_0025fc98(uint8_t a0, uint8_t a1, uint32_t a2, int32_t a3, uint32_t f0, uint32_t f1, uint32_t f2, uint32_t f3);
int32_t FUN_0025f754(uint8_t* p);
void FUN_002585d0(uint8_t* p);
void FUN_0025865c(uint8_t* p);
void FUN_0010e7b4(void* dst, const void* src, uint32_t n);
void FUN_00104db8(uint32_t v);
uint64_t FUN_00172eac(void);
void FUN_00173e18(void);
extern "C" uint32_t Auto_00251894(uint8_t* arg0, uint8_t arg1, uint32_t arg2, uint32_t arg3, int32_t arg4, uint64_t arg5, uint64_t arg6) __asm__("Auto_00251894");
extern "C" uint32_t Auto_00251894(uint8_t* arg0, uint8_t arg1, uint32_t arg2, uint32_t arg3, int32_t arg4, uint64_t arg5, uint64_t arg6) {
uint8_t* self = (uint8_t*)arg0;
uint32_t off;
for (off = 0x2Cu; off <= 0x48u; off += 4u) {
  self[off + 0] = 0;
  self[off + 1] = 0;
  self[off + 2] = 0;
  self[off + 3] = 0;
}
self[0x1D] = (uint8_t)arg1;
self[0x1F] = (uint8_t)arg2;
self[0x18] = (uint8_t)(arg3 & 0xFFu);
self[0x19] = (uint8_t)((arg3 >> 8) & 0xFFu);
self[0x1A] = (uint8_t)((arg3 >> 16) & 0xFFu);
self[0x1B] = (uint8_t)((arg3 >> 24) & 0xFFu);
if ((uint32_t)arg2 > 0xCu) {
  /* Disassembly shows a global null-check/logging setup block with no observable stores; clamp the value. */
  (void)PTR_00251a04;
  self[0x1F] = 0x0Cu;
}
{
  uint8_t* g = PTR_00251a10;
  g[0x28] = self[0x18];
  g[0x29] = self[0x19];
  g[0x2A] = self[0x1A];
  g[0x2B] = self[0x1B];
  g[0x2C] = self[0x1F];
}
FUN_001083e4(self + 0x94);
{
  uint32_t f0 = (uint32_t)(arg5 & 0xFFFFFFFFu);
  uint32_t f1 = (uint32_t)((arg5 >> 32) & 0xFFFFFFFFu);
  uint32_t f2 = (uint32_t)(arg6 & 0xFFFFFFFFu);
  uint32_t f3 = (uint32_t)((arg6 >> 32) & 0xFFFFFFFFu);
  int32_t r = FUN_0025fc98(self[0x1D], self[0x1F], (uint32_t)self[0x18] | ((uint32_t)self[0x19] << 8) | ((uint32_t)self[0x1A] << 16) | ((uint32_t)self[0x1B] << 24), (int32_t)arg4, f0, f1, f2, f3);
  if (r < 0) return (uint32_t)r;
}
{
  int32_t r = FUN_0025f754(self + 0x20);
  if (r < 0) return (uint32_t)r;
}
FUN_00108304(self + 0x94);
{
  uint8_t tmp[0x30];
  uint8_t* g2 = PTR_00251a14;
  uint16_t hv;
  FUN_002585d0(g2);
  FUN_0010e7b4(tmp, self + 0x64, 0x30u);
  self[0x6E] = 0;
  self[0x6F] = 0;
  FUN_0025865c(g2);
  hv = (uint16_t)((uint16_t)tmp[8] | ((uint16_t)tmp[9] << 8));
  self[4] = (uint8_t)(hv & 0xFFu);
  self[5] = (uint8_t)((hv >> 8) & 0xFFu);
  FUN_00104db8((uint32_t)hv);
}
{
  uint64_t v = FUN_00172eac();
  FUN_00173e18();
  self[0x10] = (uint8_t)(v & 0xFFu);
  self[0x11] = (uint8_t)((v >> 8) & 0xFFu);
  self[0x12] = (uint8_t)((v >> 16) & 0xFFu);
  self[0x13] = (uint8_t)((v >> 24) & 0xFFu);
  self[0x14] = (uint8_t)((v >> 32) & 0xFFu);
  self[0x15] = (uint8_t)((v >> 40) & 0xFFu);
  self[0x16] = (uint8_t)((v >> 48) & 0xFFu);
  self[0x17] = (uint8_t)((v >> 56) & 0xFFu);
}
return 0u;
}
