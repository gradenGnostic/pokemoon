// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t *FUN_02ff834(void);
int32_t FUN_003010b4(const uint8_t *arg0, const uint8_t *arg1);
extern "C" int32_t Auto_00102848(const uint8_t* arg0, const uint8_t* arg1) __asm__("Auto_00102848");
extern "C" int32_t Auto_00102848(const uint8_t* arg0, const uint8_t* arg1) {
uint32_t *v0 = FUN_02ff834();
uint32_t *v1 = (uint32_t *)((uintptr_t)v0[0]);
uint32_t off = v1[0];
if (off == 0) return FUN_003010b4(arg0, arg1);
const uint8_t *table = (const uint8_t *)v1 + off;
const uint8_t *p = arg0;
const uint8_t *q = arg1;
for (;;) {
  uint8_t a = *p++;
  uint8_t b = *q++;
  uint8_t ma = table[a];
  uint8_t mb = table[b];
  if (a == 0) return (int32_t)ma - (int32_t)mb;
  if (ma != mb) return (int32_t)ma - (int32_t)mb;
}
}
