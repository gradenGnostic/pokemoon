// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001a02b0() __asm__("Auto_001a02b0");
extern "C" void Auto_001a02b0() {
void* pa = (void*)(uintptr_t)*(const uintptr_t*)(uintptr_t)0x001A03C4;
void* a = pa;
{
  void** vt = *(void***)a;
  typedef void (*method_t)(void*);
  ((method_t)(uintptr_t)vt[2])(a);
}
void* pb = (void*)(uintptr_t)*(const uintptr_t*)(uintptr_t)0x001A03C8;
void* b = pb;
uint32_t cnt = *(uint32_t*)((uintptr_t)b + 0x18);
--cnt;
*(uint32_t*)((uintptr_t)b + 0x18) = cnt;
if (cnt == 0) {
  void* r4 = *(void**)((uintptr_t)b + 0x1c);
  if (r4 != 0) {
    void* sentinel = *(void**)((uintptr_t)r4 + 0x10);
    if (sentinel != 0) {
      void* head = *(void**)sentinel;
      while (head != sentinel) {
        void* node = head;
        void* next = *(void**)node;
        void* prev = *(void**)((uintptr_t)node + 4);
        *(void**)prev = next;
        *(void**)((uintptr_t)next + 4) = prev;
        uint32_t n = *(uint32_t*)((uintptr_t)r4 + 0x14);
        --n;
        *(uint32_t*)((uintptr_t)r4 + 0x14) = n;
        void* freeHead = *(void**)((uintptr_t)r4 + 4);
        *(void**)node = freeHead;
        *(void**)((uintptr_t)r4 + 4) = node;
        head = next;
      }
      void* freeHead = *(void**)((uintptr_t)r4 + 4);
      *(void**)sentinel = freeHead;
      *(void**)((uintptr_t)r4 + 4) = sentinel;
      void* obj = *(void**)((uintptr_t)r4 + 0);
      while (obj != 0) {
        void* nextObj = *(void**)obj;
        *(void**)((uintptr_t)r4 + 0) = nextObj;
        void* sub = *(void**)((uintptr_t)obj + 8);
        typedef void (*free_t)(void*);
        ((free_t)(uintptr_t)0x00190D74)(sub);
        ((free_t)(uintptr_t)0x00190D74)(obj);
        obj = *(void**)((uintptr_t)r4 + 0);
      }
      *(void**)((uintptr_t)r4 + 4) = 0;
      *(void**)((uintptr_t)r4 + 8) = 0;
      *(void**)((uintptr_t)r4 + 0x0C) = 0;
    }
    typedef void (*delete_t)(void*);
    ((delete_t)(uintptr_t)0x0017A54C)(r4);
  }
  *(void**)((uintptr_t)b + 0x1c) = 0;
  void* pc = *(void**)(uintptr_t)0x001A03CC;
  *(void**)pc = 0;
}
a = pa;
{
  void** vt = *(void***)a;
  typedef void (*method_t)(void*);
  ((method_t)(uintptr_t)vt[3])(a);
}
}
