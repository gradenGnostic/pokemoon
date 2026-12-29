// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void opencode_svc_sleep_0a(uint32_t arg0, uint32_t arg1);
extern "C" void Auto_0035eed4(void* arg0) __asm__("Auto_0035eed4");
extern "C" void Auto_0035eed4(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
for (;;) {
  uint8_t* obj = *(uint8_t**)(self + 4);
  ((void (*)(void*))(uintptr_t)(*(uint32_t*)(uintptr_t)(*(uint32_t*)obj + 8u)))(obj);
  if (*(uint8_t*)(self + 0x0C) == 0) return;
  uint32_t done = ((uint32_t (*)(uint32_t))(uintptr_t)0x0035F16Cu)(*(uint32_t*)(self + 0x18));
  if (done != 0u) return;
  opencode_svc_sleep_0a(0u, 0u);
}
}
