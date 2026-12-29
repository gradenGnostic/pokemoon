// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_001076a8(void* arg0);
void f_00107730(void* arg0);
extern "C" void Auto_0025a0bc(void* arg0, void* arg1, int32_t arg2) __asm__("Auto_0025a0bc");
extern "C" void Auto_0025a0bc(void* arg0, void* arg1, int32_t arg2) {
uint8_t *list = (uint8_t*)arg0;
uint8_t *node = (uint8_t*)arg1;
uint8_t *lock = list + 0x10;
f_001076a8(lock);
uint32_t prev = *(uint32_t*)(node + 0x24);
uint32_t next = *(uint32_t*)(node + 0x28);
if ((prev | next) == 0) {
  *(uint32_t*)(list + 4) = 0;
  *(uint32_t*)(list + 8) = 0;
} else {
  if (next != 0) {
    *(uint32_t*)((uint8_t*)(uintptr_t)next + 0x24) = prev;
    if (prev == 0) *(uint32_t*)(list + 4) = next;
  }
  if (prev != 0) {
    uint32_t next2 = *(uint32_t*)(node + 0x28);
    *(uint32_t*)((uint8_t*)(uintptr_t)prev + 0x28) = next2;
    if (next2 == 0) *(uint32_t*)(list + 8) = prev;
  }
}
uint32_t cur = *(uint32_t*)(list + 4);
if (cur == 0) {
  *(uint32_t*)(node + 0x24) = 0;
  *(uint32_t*)(list + 4) = (uint32_t)(uintptr_t)node;
  *(uint32_t*)(node + 0x28) = 0;
  *(uint32_t*)(list + 8) = (uint32_t)(uintptr_t)node;
} else {
  for (;;) {
    int32_t key = *(int32_t*)((uint8_t*)(uintptr_t)cur + 0x20);
    if (key <= arg2) {
      uint32_t p = *(uint32_t*)((uint8_t*)(uintptr_t)cur + 0x24);
      *(uint32_t*)(node + 0x24) = p;
      *(uint32_t*)(node + 0x28) = cur;
      if (p != 0) *(uint32_t*)((uint8_t*)(uintptr_t)p + 0x28) = (uint32_t)(uintptr_t)node;
      else { *(uint32_t*)(node + 0x24) = 0; *(uint32_t*)(list + 4) = (uint32_t)(uintptr_t)node; }
      *(uint32_t*)((uint8_t*)(uintptr_t)cur + 0x24) = (uint32_t)(uintptr_t)node;
      break;
    } else {
      uint32_t n = *(uint32_t*)((uint8_t*)(uintptr_t)cur + 0x28);
      if (n != 0) { cur = n; continue; }
      *(uint32_t*)((uint8_t*)(uintptr_t)cur + 0x28) = (uint32_t)(uintptr_t)node;
      *(uint32_t*)(node + 0x24) = cur;
      *(uint32_t*)(node + 0x28) = 0;
      *(uint32_t*)(list + 8) = (uint32_t)(uintptr_t)node;
      break;
    }
  }
}
f_00107730(lock);
return;
}
