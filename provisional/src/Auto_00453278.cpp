// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00453278(void* arg0, void* arg1) __asm__("Auto_00453278");
extern "C" void Auto_00453278(void* arg0, void* arg1) {
uintptr_t* vtbl = *(uintptr_t**)arg0;
if (((uint32_t (*)(void*))(uintptr_t)vtbl[8])(arg0) == 0u) {
  if (*(uint8_t*)((uint8_t*)arg0 + 0xfcu) != 0u) {
    uint8_t* f0 = (uint8_t*)*(void**)((uint8_t*)arg0 + 0xf0);
    if (f0 != 0) {
      void* h = *(void**)(f0 + 0x88);
      if (h != 0) {
        uint32_t idx = (uint32_t)(*(uint8_t*)((uint8_t*)arg0 + 0xe8));
        uint32_t off = idx * 12u;
        ((void (*)(void*, void*, void*))(uintptr_t)0x48e6fc)(h, (void*)((uint8_t*)arg0 + off + 0xd0), (void*)((uint8_t*)arg0 + off + 0xd4));
      }
    }
    uint32_t r6 = ((uint32_t (*)(void*, void*))(uintptr_t)0x453334)(arg0, arg1);
    if (r6 != 0u) {
      uint8_t* ec = (uint8_t*)*(void**)((uint8_t*)arg0 + 0xec);
      if (ec != 0) {
        *(uint32_t*)(ec + 4) = 6u;
        *(uint32_t*)(ec + 8) = r6;
        ec = (uint8_t*)*(void**)((uint8_t*)arg0 + 0xec);
        *(uint32_t*)(ec + 0x0c) = r6;
        ec[0x10] = 1u;
      }
    }
  }
}
return;
}
