// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_0045cf0c_g0[4];
extern int8_t g_0045cf0c_g1[4];
extern void FUN_0044624c(void*, void*);
extern void FUN_003158a4(void);
extern uint32_t FUN_0031587c(uint32_t);
extern "C" void Auto_0045cf0c(void* arg0, void* arg1) __asm__("Auto_0045cf0c");
extern "C" void Auto_0045cf0c(void* arg0, void* arg1) {
uint8_t local0[12];
uint8_t bits[4] = {0, 0, 0, 0};
uint8_t local1[12];
*reinterpret_cast<uint16_t*>(local0 + 0) = *reinterpret_cast<const uint16_t*>(reinterpret_cast<const uint8_t*>(arg1) + 0x28);
local0[2] = *reinterpret_cast<const uint8_t*>(reinterpret_cast<const uint8_t*>(arg1) + 0x2a);
local0[3] = *reinterpret_cast<const uint8_t*>(reinterpret_cast<const uint8_t*>(arg1) + 0x2b);
uint8_t flag2c = *reinterpret_cast<const uint8_t*>(reinterpret_cast<const uint8_t*>(arg1) + 0x2c);
uint8_t b4 = flag2c ? 1 : 0;
local0[4] = b4;
local0[5] = 0;
uint8_t s2 = local0[2];
uint8_t s3v = local0[3];
uint8_t s4v = local0[4];
uint8_t b3 = s3v;
uint32_t chosen = 0;
if (b3 == 0 || b3 == 2) {
 chosen = b4 ? *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(arg1) + 0x20) : *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(arg1) + 0x18);
} else {
 chosen = b4 ? *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(arg1) + 0x24) : *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(arg1) + 0x1c);
}
*reinterpret_cast<uint32_t*>(local0 + 8) = chosen;
FUN_0044624c(arg0, local0);
for (uint32_t r6 = 0; r6 < 0x20; ++r6) {
 uint32_t m = 1u << r6;
 uint32_t w8 = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(arg1) + 8);
 uint32_t wC = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(arg1) + 0xc);
 uint32_t w10 = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(arg1) + 0x10);
 uint32_t w14 = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(arg1) + 0x14);
 bits[0] = (w8 & m) ? 1 : 0;
 bits[1] = (wC & m) ? 1 : 0;
 bits[2] = (w10 & m) ? 1 : 0;
 bits[3] = (w14 & m) ? 1 : 0;
 if (!((w8 | wC | w10 | w14) & m)) continue;
 *reinterpret_cast<uint16_t*>(local1 + 0) = *reinterpret_cast<const uint16_t*>(reinterpret_cast<const uint8_t*>(arg1) + 0x28);
 local1[2] = static_cast<uint8_t>(r6 & 0xffu);
 local1[3] = 0;
 local1[4] = 0;
 local1[5] = 0;
 *reinterpret_cast<uint32_t*>(local1 + 8) = 0;
 FUN_003158a4();
 uint32_t rnd = FUN_0031587c(0x14);
 uint8_t r7 = ((rnd & 0xffu) == 0xffu) ? 1 : 0;
 for (uint32_t r4 = 0; r4 < 4; ++r4) {
  if (bits[r4] == 0) continue;
  uint8_t g0 = g_0045cf0c_g0[r4];
  uint8_t b13;
  if (g0 != 0) b13 = g0;
  else if (r7 != 0) b13 = 2;
  else b13 = 0;
  int8_t g1 = g_0045cf0c_g1[r4];
  local1[3] = b13;
  local1[4] = static_cast<uint8_t>(g1);
  *reinterpret_cast<uint32_t*>(local1 + 8) = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(arg1) + 0x18 + r4 * 4);
  uint8_t skip = 0;
  if (s2 == static_cast<uint8_t>(r6 & 0xffu)) {
   if (s3v == b13) {
    int8_t s4s = static_cast<int8_t>(s4v);
    if (s4s == g1) skip = 1;
   }
  }
  if (!skip) FUN_0044624c(arg0, local1);
 }
}
}
