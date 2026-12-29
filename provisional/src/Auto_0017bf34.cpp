// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0017bf34(void* arg0, uint32_t arg1) __asm__("Auto_0017bf34");
extern "C" uint32_t Auto_0017bf34(void* arg0, uint32_t arg1) {
uintptr_t obj = (uintptr_t)*(uint32_t *)((uint8_t *)arg0 + 0x0C);
uintptr_t fn = (uintptr_t)*(uint32_t *)((uintptr_t)*(uint32_t *)obj + 8);
if (((uint32_t (*)(uintptr_t, uint32_t))fn)(obj, arg1) == 0) {
  return 0;
}
obj = (uintptr_t)*(uint32_t *)((uint8_t *)arg0 + 0x10);
fn = (uintptr_t)*(uint32_t *)((uintptr_t)*(uint32_t *)obj + 8);
if (((uint32_t (*)(uintptr_t, uint32_t))fn)(obj, arg1) != 0) {
  return 1;
}
return 0;
}
