// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_001ed9d4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t* arg3) __asm__("Auto_001ed9d4");
extern "C" uint32_t Auto_001ed9d4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t* arg3) {
void* r4 = arg0;
while (*(uint32_t*)((uint8_t*)r4 + 0x34) != 0) {
  void* sentinel = *(void**)((uint8_t*)r4 + 0x30);
  void* node = *(void**)sentinel;
  if (node == sentinel) continue;
  void* prev = *(void**)node;
  void* next = *(void**)((uint8_t*)node + 4);
  *(void**)next = prev;
  *(void**)((uint8_t*)prev + 4) = next;
  (*(uint32_t*)((uint8_t*)r4 + 0x34))--;
  void* obj = *(void**)((uint8_t*)node + 0x08);
  *(void**)node = *(void**)((uint8_t*)r4 + 0x24);
  *(void**)((uint8_t*)r4 + 0x24) = node;
  uint32_t* rc = (uint32_t*)((uint8_t*)obj + 4);
  if (__atomic_sub_fetch(rc, 1, __ATOMIC_RELAXED) == 0) {
    if (*(uint8_t*)((uint8_t*)obj + 8) == 0) {
      *(uint8_t*)((uint8_t*)obj + 8) = 1;
      void* vt = *(void**)obj;
      ((void(*)(void*))*(void**)((uint8_t*)vt + 4))(obj);
    }
  }
}
return 1;
}
