// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_00190d74(void*);
extern uint32_t DAT_00223078;
extern "C" void* Auto_00222f8c(void* arg0) __asm__("Auto_00222f8c");
extern "C" void* Auto_00222f8c(void* arg0) {
*(uint32_t*)arg0 = DAT_00223078;
void* r4 = (void*)((uint8_t*)arg0 + 0x18);
void* r0 = *(void**)((uint8_t*)r4 + 0x10);
if (r0 != 0) {
  void* r5 = *(void**)r0;
  void* r6 = r0;
  while (r5 != r6) {
    void* special = *(void**)((uint8_t*)r4 + 0x10);
    void* next;
    if (r5 != special) {
      next = *(void**)r5;
      void* r3 = *(void**)((uint8_t*)r5 + 4);
      *(void**)r3 = next;
      void* a = *(void**)r5;
      void* b = *(void**)((uint8_t*)r5 + 4);
      *(void**)((uint8_t*)a + 4) = b;
      uint32_t cnt = *(uint32_t*)((uint8_t*)r4 + 0x14);
      cnt -= 1;
      *(uint32_t*)((uint8_t*)r4 + 0x14) = cnt;
      void* obj = (void*)((uint8_t*)r5 + 8);
      void* vt = *(void**)obj;
      void (*fn)(void*) = (void(*)(void*))*(void**)vt;
      fn(obj);
      void* old = *(void**)((uint8_t*)r4 + 4);
      *(void**)r5 = old;
      *(void**)((uint8_t*)r4 + 4) = r5;
    } else {
      next = special;
    }
    r5 = next;
    if (r5 == r6) break;
  }
  void* sentinel = *(void**)((uint8_t*)r4 + 0x10);
  void* freehead = *(void**)((uint8_t*)r4 + 4);
  *(void**)sentinel = freehead;
  *(void**)((uint8_t*)r4 + 4) = sentinel;
  void* node = *(void**)r4;
  while (node != 0) {
    void* nxt = *(void**)node;
    *(void**)r4 = nxt;
    void* obj2 = *(void**)((uint8_t*)node + 8);
    FUN_00190d74(obj2);
    FUN_00190d74(node);
    node = *(void**)r4;
  }
  *(void**)((uint8_t*)r4 + 4) = 0;
  *(void**)((uint8_t*)r4 + 8) = 0;
  *(void**)((uint8_t*)r4 + 0xc) = 0;
}
void* buf = *(void**)((uint8_t*)arg0 + 0xc);
FUN_00190d74(buf);
return arg0;
}
