// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint64_t FUN_0035ba68(void *arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
void FUN_001074bc(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern "C" uint32_t Auto_003e4e94(int32_t* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_003e4e94");
extern "C" uint32_t Auto_003e4e94(int32_t* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) {
uint8_t *b = (uint8_t *)arg0;
uint32_t v4;
uint32_t v5w;
uint32_t v6w;
uint32_t vtablew;
if (arg3 != 0) {
  v4 = *(uint32_t *)(b + 8);
  v5w = *(uint32_t *)(b + 0x10);
  v6w = *(uint32_t *)(b + 0);
  vtablew = *(uint32_t *)(b + 0x18);
} else {
  v4 = *(uint32_t *)(b + 0x0c);
  v5w = *(uint32_t *)(b + 0x14);
  v6w = *(uint32_t *)(b + 4);
  vtablew = *(uint32_t *)(b + 0x1c);
}
uint8_t *slot = (uint8_t *)0;
uint32_t i = 0;
for (;;) {
  uint8_t *p = (uint8_t *)(uintptr_t)vtablew + (uintptr_t)i * 8u;
  uint32_t lo = *(uint32_t *)p;
  uint32_t hi = *(uint32_t *)(p + 4);
  if (lo == 0xFFFFFFFFu && hi == 0xFFFFFFFFu) {
    slot = p;
    break;
  }
  uint32_t lo2 = *(uint32_t *)(p + 8);
  uint32_t hi2 = *(uint32_t *)(p + 12);
  if (lo2 == 0xFFFFFFFFu && hi2 == 0xFFFFFFFFu) {
    slot = p + 8;
    break;
  }
  i += 2u;
  if (i >= 0x100u) {
    FUN_001074bc(0u, 0u, 0u);
    slot = (uint8_t *)0;
    break;
  }
}
uint32_t blocks_arg2;
if (arg2 <= 0x200u) {
  blocks_arg2 = 1u;
} else {
  blocks_arg2 = arg2 >> 9;
  if ((arg2 & 0x1FFu) != 0u) {
    blocks_arg2 += 1u;
  }
}
*(uint32_t *)((uint8_t *)(uintptr_t)v5w + 8) = blocks_arg2;
uint32_t blocks_v4;
if (v4 < 0x200u) {
  blocks_v4 = 1u;
} else {
  blocks_v4 = v4 >> 9;
  if ((v4 & 0x1FFu) != 0u) {
    blocks_v4 += 1u;
  }
}
uint32_t blocks_arg1;
if (arg1 < 0x200u) {
  blocks_arg1 = 1u;
} else {
  blocks_arg1 = arg1 >> 9;
  if ((arg1 & 0x1FFu) != 0u) {
    blocks_arg1 += 1u;
  }
}
uint64_t val = FUN_0035ba68((void *)(uintptr_t)v5w, blocks_arg1, 0u, blocks_v4);
*(uint32_t *)slot = (uint32_t)val;
*(uint32_t *)(slot + 4) = (uint32_t)(val >> 32);
uint32_t lo = (uint32_t)val;
uint32_t hi = (uint32_t)(val >> 32);
uint32_t out;
if (lo == 0xFFFFFFFFu && hi == 0x00000000u) {
  out = 0u;
} else {
  out = hi;
}
uint32_t offset = out << 9;
if (lo == 0xFFFFFFFFu && hi == 0xFFFFFFFFu) {
  offset = 0u;
}
return v6w + offset;
}
