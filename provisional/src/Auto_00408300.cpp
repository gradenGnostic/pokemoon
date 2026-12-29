// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00408424(void* arg0);
void FUN_002fe954(void* arg0, uint32_t arg1);
extern "C" void Auto_00408300(void* arg0, uint32_t arg1) __asm__("Auto_00408300");
extern "C" void Auto_00408300(void* arg0, uint32_t arg1) {
uint8_t* base = (uint8_t*)arg0;
if (*(uint32_t*)(base + 0x5910) == 0u) {
  return;
}
FUN_00408424(arg0);
{
  uint8_t* objSlot = base + 0x5914;
  for (int32_t i = 0; i < 0x64; ++i) {
    uint8_t* entry = base + i * 0xE0;
    if (*(uint8_t*)(entry + 0xD2) == 0u) {
      continue;
    }
    uint16_t timer = *(uint16_t*)(entry + 0xD0);
    if (timer != 0u) {
      timer = (uint16_t)(timer - 1u);
      *(uint16_t*)(entry + 0xD0) = timer;
      if (timer != 0u) {
        continue;
      }
    }
    *(uint8_t*)(entry + 0xD2) = 0u;
    void* obj = *(void**)objSlot;
    if (obj != 0) {
      void** vtable = *(void***)obj;
      ((void (*)(void*, void*, uint32_t, uint32_t, uint32_t, uint32_t))vtable[1])(
          obj,
          (void*)(entry + 0x10),
          *(uint32_t*)(entry + 0xC8),
          *(uint32_t*)(entry + 0xCC),
          *(uint32_t*)(entry + 0x08),
          *(uint32_t*)(entry + 0x0C));
    }
    FUN_002fe954((void*)entry, 0xE0u);
  }
}
if (*(uint32_t*)(base + 0x5910) != 0u) {
  uint8_t* objSlot = base + 0x5914;
  for (int32_t i = 0; i < 0x64; ++i) {
    uint8_t* entry = base + i * 0xE0;
    if (*(uint32_t*)(entry + 0xD8) == 1u) {
      void* obj = *(void**)objSlot;
      if (obj != 0) {
        void** vtable = *(void***)obj;
        ((void (*)(void*, void*, uint32_t, uint32_t, uint32_t, uint32_t))vtable[0])(
            obj,
            (void*)(entry + 0x10),
            *(uint32_t*)(entry + 0xC8),
            *(uint32_t*)(entry + 0xCC),
            *(uint32_t*)(entry + 0x08),
            *(uint32_t*)(entry + 0x0C));
      }
      *(uint32_t*)(entry + 0xD8) = 0u;
    }
  }
}
}
