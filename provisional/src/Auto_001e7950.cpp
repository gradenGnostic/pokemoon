// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_0055c7f4(void*, void*, void*);
extern "C" void Auto_001e7950(void* arg0) __asm__("Auto_001e7950");
extern "C" void Auto_001e7950(void* arg0) {
void* head = *(void**)((uint8_t*)arg0 + 0x14);
void* cur = *(void**)((uint8_t*)head + 8);
if (cur != head) {
  int flag = 1;
  do {
    void* orig = cur;
    void* refobj = *(void**)((uint8_t*)cur + 0x18);
    uint32_t* rc = (uint32_t*)((uint8_t*)refobj + 4);
    uint32_t after = __sync_sub_and_fetch(rc, 1);
    if (after == 0) {
      uint8_t b = *(uint8_t*)((uint8_t*)refobj + 8);
      if (b == 0) {
        *(uint8_t*)((uint8_t*)refobj + 8) = 1;
        void* vptr = *(void**)refobj;
        (*(void(*)(void*))((uint8_t*)vptr + 4))(refobj);
      }
    }
    void* child = *(void**)((uint8_t*)cur + 0xc);
    if (child) {
      cur = child;
      while (*(void**)((uint8_t*)cur + 8)) cur = *(void**)((uint8_t*)cur + 8);
    } else {
      void* parent = *(void**)((uint8_t*)cur + 4);
      void* parent_right = *(void**)((uint8_t*)parent + 0xc);
      if (orig == parent_right) {
        cur = parent;
        while (1) {
          void* gp = *(void**)((uint8_t*)cur + 4);
          void* gp_right = *(void**)((uint8_t*)gp + 0xc);
          if (cur != gp_right) break;
          cur = gp;
        }
        void* cur_right = *(void**)((uint8_t*)cur + 0xc);
        void* gp2 = *(void**)((uint8_t*)cur + 4);
        if (cur_right != gp2) cur = gp2;
      } else {
        void* orig_right = *(void**)((uint8_t*)orig + 0xc);
        void* orig_parent = *(void**)((uint8_t*)orig + 4);
        if (orig_right != orig_parent) cur = orig_parent;
      }
    }
    uint8_t sp[8];
    *(void**)sp = orig;
    FUN_0055c7f4((uint8_t*)sp + 4, (uint8_t*)arg0 + 4, sp);
    head = *(void**)((uint8_t*)arg0 + 0x14);
    if (cur == head) break;
  } while (cur != head);
}
}
