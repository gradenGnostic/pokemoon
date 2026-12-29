// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00281f98(void* arg0);
void FUN_001076a8(void* arg0);
void FUN_00107730(void* arg0);
void FUN_001082c4(const void* arg0, uint32_t arg1);
void SVC_0x23_CloseHandle(uint32_t arg0);
extern uint32_t DAT_00283084;
extern void* DAT_00283088;
extern "C" void* Auto_00282f44(void* arg0) __asm__("Auto_00282f44");
extern "C" void* Auto_00282f44(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* r7 = self + 0x10;
*(uint32_t*)self = DAT_00283084;
FUN_00281f98(arg0);
FUN_001076a8(r7);

{
  uint8_t* node = (uint8_t*)(uintptr_t)(*(uint32_t*)(self + 4));
  if (node != 0) {
    for (;;) {
      uint32_t handle = *(uint32_t*)(node + 8);
      if (handle != 0u) {
        SVC_0x23_CloseHandle(handle);
        *(uint32_t*)(node + 8) = 0u;
      }
      uint32_t headWord = *(uint32_t*)(self + 4);
      uint32_t headField0 = 0u;
      if (headWord != 0u) {
        headField0 = *(uint32_t*)(uint8_t*)(uintptr_t)headWord;
      }
      if ((uint8_t*)(uintptr_t)headField0 != node) {
        node = (uint8_t*)(uintptr_t)(*(uint32_t*)(node + 4));
        if (node != 0) {
          continue;
        }
      }
      break;
    }
  }
}

while (*(uint32_t*)(self + 0x24) != 0u) {
  FUN_00107730(self + 0x10);
  FUN_001082c4(DAT_00283088, 0u);
  FUN_001076a8(self + 0x10);
}

*(self + 0x41) = 0u;
FUN_00107730(r7);
FUN_00281f98(arg0);

{
  uint8_t* p = self + 0x0C;
  uint8_t* cur = (uint8_t*)(uintptr_t)(*(uint32_t*)p);
  while (cur != 0) {
    uint8_t* next = (uint8_t*)(uintptr_t)(*(uint32_t*)(cur + 4));
    *(uint32_t*)(cur + 4) = 0u;
    *(uint32_t*)(cur + 0) = 0u;
    cur = next;
  }
  *(uint32_t*)p = 0u;
}

{
  uint8_t* p = self + 8;
  uint8_t* cur = (uint8_t*)(uintptr_t)(*(uint32_t*)p);
  while (cur != 0) {
    uint8_t* next = (uint8_t*)(uintptr_t)(*(uint32_t*)(cur + 4));
    *(uint32_t*)(cur + 4) = 0u;
    *(uint32_t*)(cur + 0) = 0u;
    cur = next;
  }
  *(uint32_t*)p = 0u;
}

{
  uint8_t* p = self + 4;
  uint8_t* cur = (uint8_t*)(uintptr_t)(*(uint32_t*)p);
  while (cur != 0) {
    uint8_t* next = (uint8_t*)(uintptr_t)(*(uint32_t*)(cur + 4));
    *(uint32_t*)(cur + 4) = 0u;
    *(uint32_t*)(cur + 0) = 0u;
    cur = next;
  }
  *(uint32_t*)p = 0u;
}

return arg0;
}
