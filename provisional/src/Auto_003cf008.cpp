// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00407a9c(void*);
void FUN_003ce99c(void*, void*, uint32_t, void*, uint8_t);
extern "C" void Auto_003cf008(void* arg0) __asm__("Auto_003cf008");
extern "C" void Auto_003cf008(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
if (*(uint32_t*)(self + 0x10040) != 0 && *(uint32_t*)(self + 0xc) != 0) {
  uint8_t* listLoc = self + 0x10030;
  void* node = *(void**)listLoc;
  if (*(void**)((uint8_t*)node + 4) != node) {
    do {
      uint8_t b = *((uint8_t*)node + 0x14);
      uint8_t* fields = (uint8_t*)node + 8;
      int32_t matched = 0;
      for (int32_t i = 0; i < 14; i += 2) {
        if (self[i + 0x10] == b) { matched = 1; break; }
        if (self[i + 0x11] == b) { matched = 1; break; }
      }
      void* prevNode = *(void**)((uint8_t*)node + 4);
      if (!matched) {
        node = prevNode;
      } else {
        void* v = FUN_00407a9c(*(void**)(self + 8));
        FUN_003ce99c(self, v, *(uint32_t*)fields, (void*)(fields + 4), b);
        void* head = *(void**)listLoc;
        if (node != head) {
          void* next = *(void**)node;
          void* prev = *(void**)((uint8_t*)node + 4);
          *(void**)((uint8_t*)next + 4) = prev;
          *(void**)prev = next;
          *((uint8_t*)node + 0x18) = 0;
          *(void**)node = 0;
          *(void**)((uint8_t*)node + 4) = 0;
          uint32_t* countLoc = (uint32_t*)(listLoc + 0x10);
          *countLoc = *countLoc - 1;
        }
        node = prevNode;
      }
    } while (node != *(void**)listLoc);
  }
}
}
