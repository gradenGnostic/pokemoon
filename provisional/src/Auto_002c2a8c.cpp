// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002b241c(void *arg0, uint32_t arg1);
void FUN_002b3c94(void *arg0);
extern float *PTR_FLOAT_002c2bbc;
extern uint8_t *PTR_DAT_002c2bc0;
extern "C" void Auto_002c2a8c(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_002c2a8c");
extern "C" void Auto_002c2a8c(void* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t *base = (uint8_t *)arg0;
*(uint32_t *)(base + 0x1ac) = 0u;
*(uint32_t *)(base + 0x1a0) = arg1;
*(uint32_t *)(base + 0x1a4) = arg2;
*(uint8_t *)(base + 0x138) = 0u;
*(uint8_t *)(base + 0x13b) = 1u;
*(uint8_t *)(base + 0x13c) = 0u;
*(uint8_t *)(base + 0x13d) = 0u;
*(uint8_t *)(base + 0x84) = 0u;
*(uint32_t *)(base + 0x7c) = 0u;
*(uint32_t *)(base + 0x80) = 0u;
*(uint32_t *)(base + 0x78) = 0u;
*(uint32_t *)(base + 0x190) = 0u;
*(uint8_t *)(base + 0x194) = 0x3cu;
*(uint8_t *)(base + 0x195) = 0x3cu;
float v0 = 0.0f;
float v1 = 1.0f;
*(float *)(base + 0x174) = v0;
*(float *)(base + 0x178) = v0;
*(float *)(base + 0x17c) = v1;
*(float *)(base + 0x188) = v0;
*(float *)(base + 0x18c) = v1;
*(float *)(base + 0x140) = v1;
*(float *)(base + 0x164) = v0;
*(float *)(base + 0x144) = v1;
*(float *)(base + 0x148) = v0;
*(float *)(base + 0x14c) = v0;
*(float *)(base + 0x150) = v0;
*(uint8_t *)(base + 0x13e) = 0u;
*(float *)(base + 0x154) = v0;
*(float *)(base + 0x158) = v0;
*(float *)(base + 0x15c) = v0;
*(float *)(base + 0x160) = v0;
*(uint8_t *)(base + 0x180) = 0xffu;
*(uint8_t *)(base + 0x181) = 0xffu;
*(uint16_t *)(base + 0x182) = 0u;
*(uint16_t *)(base + 0x184) = 0u;
*(float *)(base + 0x168) = v0;
*(uint32_t *)(base + 0x170) = 0u;
*(uint32_t *)(base + 0x16c) = 0u;
(void)*PTR_FLOAT_002c2bbc;
FUN_002b241c((void *)(base + 0x98), 0xffu);
for (int32_t i = 0; i < 4; i++) {
  FUN_002b3c94((void *)(base + i * 0x20 + 0xb4));
  *(uint8_t *)(base + i + 0x134) = 0u;
}
*(uint8_t *)(base + 0x196) = 0u;
uint8_t mode = *(uint8_t *)((uint8_t *)PTR_DAT_002c2bc0 + 2);
uint8_t out = 0u;
if (mode == 0u) {
  out = 2u;
} else if (mode == 1u) {
  out = 1u;
}
*(uint8_t *)(base + 0x197) = out;
*(float *)(base + 0x198) = v1;
*(float *)(base + 0x19c) = v1;
}
