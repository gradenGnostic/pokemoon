// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00172080(void* arg0, void* arg1, uint32_t arg2);
extern "C" void Auto_00172908(void* arg0, void* arg1) __asm__("Auto_00172908");
extern "C" void Auto_00172908(void* arg0, void* arg1) {
uint32_t count = *(uint32_t*)((uint8_t*)arg0 + 0xcc);
uint8_t* cursor = (uint8_t*)arg1;
if ((int32_t)count > 0) {
  uint8_t* list = *(uint8_t**)((uint8_t*)arg0 + 0xc8);
  for (uint32_t i = 0; i < count; i++) {
    uint8_t* entry = list + i * 12;
    uint8_t type = *(uint8_t*)(entry + 8);
    if (type == 3) {
      uint32_t a = *(uint32_t*)entry;
      uint32_t b = *(uint32_t*)(entry + 4);
      cursor = (uint8_t*)(uintptr_t)((a + b + 3u) & ~3u);
      break;
    } else if (type == 2) {
      uint32_t a = *(uint32_t*)entry;
      uint32_t b = *(uint32_t*)(entry + 4);
      cursor = (uint8_t*)(uintptr_t)((a + b + 3u) & ~3u);
    }
  }
}
FUN_00172080(arg0, cursor, 1u);
*(uint32_t*)cursor = (uint32_t)((uintptr_t)cursor + 0x20u);
*(uint32_t*)(cursor + 4) = 0u;
}
