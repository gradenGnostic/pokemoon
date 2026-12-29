// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint8_t* Auto_003f87bc(uint8_t* arg0) __asm__("Auto_003f87bc");
extern "C" uint8_t* Auto_003f87bc(uint8_t* arg0) {
uint8_t **l_slot;
l_slot = (uint8_t **)(*(uintptr_t *)(uintptr_t)0x003F88C4u);
if (*l_slot != (uint8_t *)0) {
  ((void (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x001074BCu)(0u, 0u, 0u);
}
*l_slot = arg0;
*(uint32_t *)(arg0 + 0x140u) = 0u;
*(uint32_t *)(arg0 + 0x144u) = 0u;
*(uint32_t *)(arg0 + 0x148u) = 0u;
*(uint32_t *)(arg0 + 0x14Cu) = 0u;
*(uint32_t *)(arg0 + 0x150u) = 0u;
*(uint32_t *)(arg0 + 0x154u) = 0u;
*(uint32_t *)(arg0 + 0x190u) = 0u;
*(uint32_t *)(arg0 + 0x194u) = 0u;
*(uint32_t *)(arg0 + 0x13Cu) = *(const uint32_t *)(uintptr_t)0x003F88C8u;
*(uint32_t *)(arg0 + 0x19Cu) = 0xFFFFFFFFu;
*(uint32_t *)(arg0 + 0x198u) = 0u;
*(uint32_t *)(arg0 + 0x1A8u) = 0u;
*(uint32_t *)(arg0 + 0x1B0u) = 0xFFFFFFFFu;
*(uint32_t *)(arg0 + 0x1ACu) = 0u;
arg0[0] = 0u;
arg0[1] = 0u;
arg0[3] = 0u;
arg0[2] = 0u;
*(uint32_t *)(arg0 + 4u) = 0u;
*(uint32_t *)(arg0 + 8u) = 0u;
*(uint32_t *)(arg0 + 0xCu) = 0u;
*(uint32_t *)(arg0 + 0x10u) = 0u;
*(uint32_t *)(arg0 + 0x14u) = 0u;
*(uint32_t *)(arg0 + 0x18u) = 0u;
*(uint32_t *)(arg0 + 0x20u) = 0u;
*(uint32_t *)(arg0 + 0x24u) = 0u;
((void (*)(uint8_t *, uint32_t))(uintptr_t)0x002FE954u)(arg0 + 0x28u, 0x100u);
*(uint32_t *)(arg0 + 0x128u) = 0u;
*(uint32_t *)(arg0 + 0x12Cu) = 0u;
*(uint32_t *)(arg0 + 0x130u) = 0u;
*(uint32_t *)(arg0 + 0x134u) = 0u;
*(uint32_t *)(arg0 + 0x138u) = 0u;
*(uint32_t *)(arg0 + 0x1A0u) = 0u;
*(uint32_t *)(arg0 + 0x1A4u) = 0u;
*(uint32_t *)(arg0 + 0x1B8u) = 0u;
*(uint32_t *)(arg0 + 0x1BCu) = 0u;
*(uint32_t *)(arg0 + 0x1C0u) = 0u;
arg0[0x1B4u] = 0u;
arg0[0x1B5u] = 0u;
arg0[0x1B6u] = 0u;
*(uint32_t *)(arg0 + 0x1C4u) = 0u;
*(uint32_t *)(arg0 + 0x1C8u) = 0u;
*(uint32_t *)(arg0 + 0x1CCu) = 0u;
*(uint32_t *)(arg0 + 0x1D0u) = 0u;
((void (*)(uint8_t *))(uintptr_t)0x00106398u)(arg0 + 0x1A8u);
arg0[0x1D4u] = 0u;
return arg0;
}
