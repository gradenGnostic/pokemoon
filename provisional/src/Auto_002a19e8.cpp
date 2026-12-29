// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t PTR_002a1aac;
void* FUN_002a5b88(uint32_t, uint32_t);
void FUN_00287f9c(void*, void*, void*);
extern "C" void* Auto_002a19e8(void* arg0, void* arg1, void* arg2) __asm__("Auto_002a19e8");
extern "C" void* Auto_002a19e8(void* arg0, void* arg1, void* arg2) {
*(uint32_t*)((uint8_t*)arg0 + 0x00) = PTR_002a1aac;
*(uint32_t*)((uint8_t*)arg0 + 0x04) = 0u;
*(uint32_t*)((uint8_t*)arg0 + 0x08) = 0u;
*(uint32_t*)((uint8_t*)arg0 + 0x0c) = 0u;
*(void**)((uint8_t*)arg0 + 0x10) = (void*)((uint8_t*)arg0 + 0x10);
*(void**)((uint8_t*)arg0 + 0x14) = (void*)((uint8_t*)arg0 + 0x10);
*(void**)((uint8_t*)arg0 + 0x18) = (void*)((uint8_t*)arg1 + 8);
*(uint8_t*)((uint8_t*)arg0 + 0x1c) = 0u;
uint16_t count = *(uint16_t*)((uint8_t*)arg1 + 0x2a);
for (int32_t i = 0; i < (int32_t)count; i++) {
  void* item = ((void* (*)(void*, void*, uint32_t))(*(void***)arg2)[11])(arg2, (void*)((uint8_t*)arg1 + 0x2c + (uintptr_t)i * 24u), 1u);
  if (item != 0) {
    void* node = FUN_002a5b88(0x0cu, 4u);
    if (node != 0) {
      *(uint32_t*)((uint8_t*)node + 0x00) = 0u;
      *(uint32_t*)((uint8_t*)node + 0x04) = 0u;
      *(void**)((uint8_t*)node + 0x08) = item;
      FUN_00287f9c((void*)((uint8_t*)arg0 + 0x0c), (void*)((uint8_t*)arg0 + 0x10), node);
    }
  }
}
return arg0;
}
