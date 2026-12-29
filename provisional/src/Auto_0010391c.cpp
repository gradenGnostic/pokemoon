// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t sub_00103850(const char* s);
extern void* sub_003022D4(void* obj, uint32_t len, uint32_t a, uint32_t b);
extern void sub_00301F98(void* local, const char* name, uint32_t mode);
extern int sub_003021AC(void* obj, uint32_t mask, uint32_t ch);
extern void sub_00301FD0(void* local);
extern uint32_t DAT_00103A54;
extern uint32_t DAT_00103A58;
extern "C" void* Auto_0010391c(void* arg0, const char* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0010391c");
extern "C" void* Auto_0010391c(void* arg0, const char* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)sub_003022D4(arg0, sub_00103850(arg1), 0, arg2);
*(uint32_t*)(self + 0x00) = DAT_00103A54;
if (*(uint32_t*)(self + 0x14) == DAT_00103A58) {
  return self;
}
self[0x18] = 1;
uint32_t local[3] = {0, 0, 0};
sub_00301F98(local, arg1, 2);
uint32_t lo = 0;
uint32_t hi = 0xFF;
for (;;) {
  if (sub_003021AC(self, 0x10, (uint32_t)(uint8_t)lo) != 0) {
    if (hi > lo) {
      do {
        if (sub_003021AC(self, 0x10, (uint32_t)(uint8_t)hi) != 0) break;
        hi--;
      } while (hi > lo);
    }
    break;
  }
  lo++;
  if (!(lo < hi)) break;
}
*(uint32_t*)(self + 0x20) = hi;
*(uint32_t*)(self + 0x1C) = lo;
uint8_t* tbl = (uint8_t*)(uintptr_t)(*(uint32_t*)(self + 0x2C));
uint32_t c = lo;
while (c <= hi) {
  uint8_t val = (uint8_t)c;
  if ((uint32_t)(c - 0x61) <= 0x19u) {
    if (sub_003021AC(self, 0x10, (uint32_t)(uint8_t)c) != 0) {
      uint32_t upper = c - 0x20;
      if (sub_003021AC(self, 8, (uint32_t)(uint8_t)upper) != 0) {
        val = (uint8_t)upper;
      }
    }
  }
  *tbl++ = val;
  c++;
}
lo = 0;
hi = 0xFF;
for (;;) {
  if (sub_003021AC(self, 8, (uint32_t)(uint8_t)lo) != 0) {
    if (hi > lo) {
      do {
        if (sub_003021AC(self, 8, (uint32_t)(uint8_t)hi) != 0) break;
        hi--;
      } while (hi > lo);
    }
    break;
  }
  lo++;
  if (!(lo < hi)) break;
}
*(uint32_t*)(self + 0x28) = hi;
*(uint32_t*)(self + 0x24) = lo;
tbl = (uint8_t*)(uintptr_t)(*(uint32_t*)(self + 0x30));
c = lo;
while (c <= hi) {
  uint8_t val = (uint8_t)c;
  if ((uint32_t)(c - 0x41) <= 0x19u) {
    if (sub_003021AC(self, 8, (uint32_t)(uint8_t)c) != 0) {
      uint32_t lower = c + 0x20;
      if (sub_003021AC(self, 0x10, (uint32_t)(uint8_t)lower) != 0) {
        val = (uint8_t)lower;
      }
    }
  }
  *tbl++ = val;
  c++;
}
sub_00301FD0(local);
return self;
}
