// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002b8818(void *arg0, int32_t arg1, void *arg2);
void FUN_0025e704(void *arg0, void *arg1);
extern "C" void Auto_002b9618(void* arg0) __asm__("Auto_002b9618");
extern "C" void Auto_002b9618(void* arg0) {
uint32_t buf[12];
int32_t i;
for (i = 0; i < 12; i++) {
  buf[i] = 0;
}
int32_t count = *(int32_t *)((uint8_t *)arg0 + 8);
for (i = 0; i < count; i++) {
  void *entry = (void *)(uintptr_t)*(uint32_t *)((uint8_t *)arg0 + ((uintptr_t)i * 4));
  if (entry != (void *)0) {
    FUN_002b8818(arg0, i, (void *)buf);
    FUN_0025e704(entry, (void *)buf);
  }
}
}
