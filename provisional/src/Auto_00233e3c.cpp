// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_00233e3c(void* arg0) __asm__("Auto_00233e3c");
extern "C" void* Auto_00233e3c(void* arg0) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
uintptr_t list = *reinterpret_cast<uintptr_t*>(self + 0x10);
if (list != 0) {
  uintptr_t node = *reinterpret_cast<uintptr_t*>(list);
  uintptr_t listHeader = list;
  if (node != listHeader) {
    do {
      uintptr_t prev = *reinterpret_cast<uintptr_t*>(node + 4);
      uintptr_t next = *reinterpret_cast<uintptr_t*>(node);
      *reinterpret_cast<uintptr_t*>(prev) = next;
      *reinterpret_cast<uintptr_t*>(next + 4) = prev;
      *reinterpret_cast<int*>(self + 0x14) = *reinterpret_cast<int*>(self + 0x14) - 1;
      uintptr_t obj = node + 8;
      uintptr_t vtable = *reinterpret_cast<uintptr_t*>(obj);
      reinterpret_cast<void(*)(void*)>(*reinterpret_cast<uintptr_t*>(vtable))(reinterpret_cast<void*>(obj));
      *reinterpret_cast<uintptr_t*>(node) = *reinterpret_cast<uintptr_t*>(self + 4);
      *reinterpret_cast<uintptr_t*>(self + 4) = node;
      node = next;
    } while (node != listHeader);
  }
  *reinterpret_cast<uintptr_t*>(list) = *reinterpret_cast<uintptr_t*>(self + 4);
  *reinterpret_cast<uintptr_t*>(self + 4) = list;
}
uintptr_t p = *reinterpret_cast<uintptr_t*>(self);
while (p != 0) {
  uintptr_t nextp = *reinterpret_cast<uintptr_t*>(p);
  *reinterpret_cast<uintptr_t*>(self) = nextp;
  uintptr_t buf = *reinterpret_cast<uintptr_t*>(p + 8);
  ::operator delete(reinterpret_cast<void*>(buf));
  ::operator delete(reinterpret_cast<void*>(p));
  p = *reinterpret_cast<uintptr_t*>(self);
}
*reinterpret_cast<uintptr_t*>(self + 4) = 0;
*reinterpret_cast<uintptr_t*>(self + 8) = 0;
*reinterpret_cast<uintptr_t*>(self + 0x0c) = 0;
return arg0;
}
