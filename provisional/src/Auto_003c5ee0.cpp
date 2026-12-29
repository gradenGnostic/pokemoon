// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_003c4aa8(void* arg0);
extern "C" uint32_t Auto_003c5ee0(uint8_t* arg0) __asm__("Auto_003c5ee0");
extern "C" uint32_t Auto_003c5ee0(uint8_t* arg0) {
uint8_t* base = (uint8_t*)arg0;
uint8_t* r6 = base + 0x141C;
uint32_t result = 1;
uint32_t* head = *(uint32_t**)(r6 + 0x14);
uint32_t* node = (uint32_t*)(uintptr_t)head[2];
if (node != head) {
  do {
    uint32_t* t = *(uint32_t**)((uint8_t*)node + 0x18);
    uint8_t* obj = (uint8_t*)(uintptr_t)t[4];
    if (FUN_003c4aa8((void*)obj) == 0) {
      result = 0;
    } else {
      uint8_t* p = *(uint8_t**)(obj + 0x48);
      p[0x11] = 1;
    }
    {
      uint32_t* right = (uint32_t*)(uintptr_t)node[3];
      if (right != (uint32_t*)0) {
        node = right;
        while ((uint32_t*)(uintptr_t)node[2] != (uint32_t*)0) {
          node = (uint32_t*)(uintptr_t)node[2];
        }
      } else {
        uint32_t* parent = (uint32_t*)(uintptr_t)node[1];
        uint32_t* cur = node;
        if (cur == (uint32_t*)(uintptr_t)parent[3]) {
          do {
            cur = parent;
            parent = (uint32_t*)(uintptr_t)parent[1];
          } while (cur == (uint32_t*)(uintptr_t)parent[3]);
        }
        if ((uint32_t*)(uintptr_t)cur[3] != parent) {
          node = parent;
        } else {
          node = cur;
        }
      }
    }
    head = *(uint32_t**)(r6 + 0x14);
  } while (node != head);
}
return result;
}
