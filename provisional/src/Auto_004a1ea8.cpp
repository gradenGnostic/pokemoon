// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t fn_0x4a1cc4();
uint32_t fn_0x3ed8d8(uint32_t);
extern "C" int32_t Auto_004a1ea8(int32_t arg0, uint32_t arg1) __asm__("Auto_004a1ea8");
extern "C" int32_t Auto_004a1ea8(int32_t arg0, uint32_t arg1) {
uint32_t t = fn_0x4a1cc4();
uint32_t r1_byte = (t >> 8) & 0xFFu;
uint32_t r5 = t & 3u;
uint32_t r6 = (t >> 2) & 3u;
uint32_t r4 = (r1_byte >> 2) & 3u;
uint32_t idx = fn_0x3ed8d8(r1_byte << 28);
if (idx >= 8u) return reinterpret_cast<int32_t(*)()>(static_cast<uintptr_t>(0x004A1F2C))();
switch (idx) {
case 0:
case 1:
case 6: return reinterpret_cast<int32_t(*)()>(static_cast<uintptr_t>(0x004A1F2C))();
case 2: return reinterpret_cast<int32_t(*)()>(static_cast<uintptr_t>(0x006A1EDC))();
case 3: return static_cast<int32_t>(r6 + ((r5 + r4 * 2u) * 2u));
case 4:
case 7: return static_cast<int32_t>(r5 + r4 * 2u);
case 5: return reinterpret_cast<int32_t(*)()>(static_cast<uintptr_t>(0x004A1F20))();
}
return 0;
}
