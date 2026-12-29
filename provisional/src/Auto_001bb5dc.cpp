// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* FUN_00543010(void*);
extern "C" void* FUN_00236f84(void*);
extern "C" void* Auto_001bb5dc(void* arg0) __asm__("Auto_001bb5dc");
extern "C" void* Auto_001bb5dc(void* arg0) {
void* self = arg0;
*(void**)self = *(void**)(0x001BB69C);
void* g1 = *(void**)(0x001BB6A0);
void** vt1 = *(void***)g1;
reinterpret_cast<void (*)(void*)>((uintptr_t)*(void**)((uint8_t*)vt1 + 8))(g1);
void* base = *(void**)(0x001BB6A4);
void* head = *(void**)((uint8_t*)base + 4);
void* sentinel = *(void**)((uint8_t*)base + 0xc);
void* node = head;
while (node != sentinel && node != self) node = *(void**)((uint8_t*)node + 4);
if (node != sentinel) {
  void* prev = *(void**)((uint8_t*)node + 8);
  void* next = *(void**)((uint8_t*)node + 4);
  void* list = base;
  if (prev) *(void**)((uint8_t*)prev + 4) = next;
  *(void**)((uint8_t*)node + 8) = 0;
  if (next) *(void**)((uint8_t*)next + 8) = prev;
  *(void**)((uint8_t*)node + 4) = 0;
  if (*(void**)((uint8_t*)list + 4) == node) *(void**)((uint8_t*)list + 4) = next;
  if (*(void**)((uint8_t*)list + 8) == node) *(void**)((uint8_t*)list + 8) = prev;
  uint32_t count = *(uint32_t*)((uint8_t*)list + 0x10);
  count--;
  *(uint32_t*)((uint8_t*)list + 0x10) = count;
}
void** vt1b = *(void***)g1;
reinterpret_cast<void (*)(void*)>((uintptr_t)*(void**)((uint8_t*)vt1b + 0xc))(g1);
void* p = (uint8_t*)self + 0xc;
void* q = FUN_00236f84(p);
return (void*)((uint8_t*)q - 0xc);
}
