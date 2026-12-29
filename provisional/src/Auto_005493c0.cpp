// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t *FUN_00190d98(uint32_t arg0);
extern uint8_t *FUN_00190d9c(uint32_t arg0);
extern void FUN_00100050(void *arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern uint32_t DAT_00549480;
extern uint32_t DAT_00549484;
extern uint32_t DAT_00549488;
extern uint32_t DAT_0054948c;
extern "C" void Auto_005493c0(uint8_t* arg0) __asm__("Auto_005493c0");
extern "C" void Auto_005493c0(uint8_t* arg0) {
uint32_t count = *(uint32_t *)(uintptr_t)&DAT_00549480;
if (count == 0xFFFFFFFFu) {
  uint8_t *p = FUN_00190d98(0xFFFFFFF4u);
  if (p != 0) {
    uint8_t *q = p + 8;
    uint8_t *base = q - 8;
    *(uint32_t *)(base + 0) = 0x14u;
    *(uint32_t *)(base + 4) = 0xFFFFFFFFu;
    FUN_00100050(q, DAT_00549484, 0x14u, 0xFFFFFFFFu);
  }
}
uint32_t n = *(uint32_t *)(uintptr_t)&DAT_00549480;
uint8_t *buf = FUN_00190d9c(n * 20u);
*(uintptr_t *)(arg0 + 8) = (uintptr_t)buf;
n = *(uint32_t *)(uintptr_t)&DAT_00549480;
for (uint32_t i = 0; i < n; i++) {
  uint8_t *entry = *(uint8_t **)(arg0 + 8) + i * 20u;
  if (entry != 0) {
    *(uint32_t *)(entry + 0) = DAT_00549488;
    *(uint32_t *)(entry + 4) = *(uint32_t *)(arg0 + 0x24);
    *(uint8_t *)(entry + 8) = *(uint8_t *)(arg0 + 0x28);
    *(uint32_t *)(entry + 0xC) = *(uint32_t *)(arg0 + 0x2C);
    *(uint8_t *)(entry + 0x10) = *(uint8_t *)(arg0 + 0x30);
    *(uint32_t *)(entry + 0) = DAT_0054948c;
  }
}
}
