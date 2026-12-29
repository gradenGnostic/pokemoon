// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t *DAT_004202b0;
void FUN_0042ae28(void*);
void FUN_0030181c(void);
void FUN_00358200(void*);
extern "C" void Auto_00420220(void* arg0) __asm__("Auto_00420220");
extern "C" void Auto_00420220(void* arg0) {
uint32_t *g = DAT_004202b0;
*g = 0x00FFFFFFu;
uint32_t idx = *(uint32_t *)((uint8_t *)arg0 + 0xC4);
uint32_t cnt = *(uint32_t *)((uint8_t *)arg0 + 0xAC);
if (idx < cnt) {
  uint8_t *entry = (uint8_t *)arg0 + idx * 16;
  if (*(uint8_t *)(entry + 0x30) != 1) {
    uint8_t b38 = *(uint8_t *)(entry + 0x38);
    uint32_t v;
    if (b38 != 1) {
      v = *(uint32_t *)(entry + 0x34);
    } else {
      v = 0x80u;
    }
    *g = v;
  }
}
for (uint32_t i = 0; i < 8; i++) {
  uint8_t *e = (uint8_t *)arg0 + i * 16;
  void *p = *(void **)(e + 0x2C);
  if (p != 0) {
    FUN_0042ae28(p);
    FUN_0030181c();
    *(void **)(e + 0x2C) = 0;
  }
}
FUN_00358200(*(void **)((uint8_t *)arg0 + 0xCC));
}
