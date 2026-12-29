// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_002f5d68;
uint32_t FUN_0048d718(void* arg0);
extern "C" void Auto_002f5cd0(void* arg0, uint32_t arg1) __asm__("Auto_002f5cd0");
extern "C" void Auto_002f5cd0(void* arg0, uint32_t arg1) {
uint8_t* base = (uint8_t*)arg0;
uint8_t* head = base + 0x13c;
uint8_t* node = *(uint8_t**)(void*)head;
if (node != head) {
  uint8_t* sl = (uint8_t*)DAT_002f5d68;
  do {
    uint8_t* entry = node - 0x1c;
    if (*(int8_t*)(entry + 0x18) != 0) {
      if (FUN_0048d718((void*)entry) == arg1) {
        uint8_t* r7 = *(uint8_t**)(void*)(base + 0xcc);
        uint32_t r8v = *(uint32_t*)(void*)(entry + 4);
        uint32_t r1v = FUN_0048d718((void*)entry);
        uint32_t (*fn)(void*, uint32_t, uint32_t) = (uint32_t (*)(void*, uint32_t, uint32_t))(*(void**)(void*)(*(uint8_t**)(void*)r7 + 8));
        fn((void*)r7, r1v, r8v);
        *(uint32_t*)(void*)(base + 0xd4) = *(uint32_t*)(void*)(sl + 8);
        *(uint32_t*)(void*)(base + 0xd8) = *(uint32_t*)(void*)(sl + 12);
        *(uint32_t*)(void*)(base + 0xdc) = 0;
      }
    }
    node = *(uint8_t**)(void*)node;
  } while (node != head);
}
return;
}
