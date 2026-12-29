// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00417a08(void* arg0, uint32_t arg1) __asm__("Auto_00417a08");
extern "C" void Auto_00417a08(void* arg0, uint32_t arg1) {
uint8_t* base = (uint8_t*)arg0;
for (uint32_t i = 0; i < 14; ++i) {
  void** field = (void**)(base + i * 216u + 0x114u);
  void* obj = *field;
  void (*fn)(void*, uint32_t) = (void (*)(void*, uint32_t))*(void**)((uint8_t*)obj + 0x10);
  fn(field, arg1);
}
}
