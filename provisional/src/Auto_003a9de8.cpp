// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_0049fe1c(uint32_t a0, uint32_t a1);
extern uint32_t FUN_0049fdd8(uint32_t a0, uint32_t a1, uint32_t a2);
extern void FUN_003a99f8(uint8_t* a0, uint32_t a1, uint32_t a2, uint32_t a3);
extern uint32_t FUN_00497608(uint32_t a0, uint32_t a1);
extern void FUN_003ab00c(uint8_t* a0, uint32_t a1);
extern void FUN_003ab664(uint32_t a0, uint32_t a1, uint32_t a2);
extern void FUN_003aadc8(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);
extern void FUN_003a9bf0(uint8_t* a0);
extern "C" uint32_t Auto_003a9de8(uint8_t* arg0) __asm__("Auto_003a9de8");
extern "C" uint32_t Auto_003a9de8(uint8_t* arg0) {
auto load32 = [&](uint32_t off) -> uint32_t {
  const uint8_t* p = arg0 + off;
  return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
};
auto store32 = [&](uint32_t off, uint32_t v) -> void {
  uint8_t* p = arg0 + off;
  p[0] = (uint8_t)(v);
  p[1] = (uint8_t)(v >> 8);
  p[2] = (uint8_t)(v >> 16);
  p[3] = (uint8_t)(v >> 24);
};

if (load32(0x74u) != 0u) {
  uint32_t r;
  if (arg0[0x19] != 0u) {
    r = FUN_0049fe1c(load32(4u), (uint32_t)arg0[0x50]);
  } else {
    r = FUN_0049fdd8(load32(4u), (uint32_t)arg0[8], load32(0x10u));
  }
  if (r != 0u) {
    return 2u;
  }
  if (load32(0x6Cu) != 0u) {
    FUN_003a99f8(arg0, load32(0x5Cu), load32(0x68u), load32(0x74u));
    return 2u;
  }
  if (arg0[0x70] == 1u) {
    return 3u;
  }
  FUN_003ab00c(arg0, 0u);
  return 1u;
}

if (FUN_00497608(load32(0x0Cu), load32(0x54u)) == 0u) {
  return 2u;
}
if (FUN_00497608(load32(0x0Cu), load32(0x60u)) == 0u) {
  return 2u;
}
if (load32(0x6Cu) != 0u) {
  FUN_003ab00c(arg0, 1u);
  if (arg0[0x19] == 1u) {
    FUN_003aadc8(load32(4u), (uint32_t)arg0[0x50], (uint32_t)arg0[8], load32(0x10u));
  } else {
    FUN_003ab664(load32(4u), (uint32_t)arg0[8], load32(0x10u));
  }
  FUN_003a9bf0(arg0);
  store32(0x6Cu, 0u);
  return 4u;
}
if (arg0[0x70] == 1u) {
  FUN_003ab00c(arg0, 1u);
  return 3u;
}
FUN_003ab00c(arg0, 0u);
return 1u;
}
