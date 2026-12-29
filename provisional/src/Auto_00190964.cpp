// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0x56b4d4(void*, void*, void*, void*);
void FUN_0x190d74(void*);
extern "C" void* Auto_00190964(void* arg0) __asm__("Auto_00190964");
extern "C" void* Auto_00190964(void* arg0) {
uint8_t* o = (uint8_t*)arg0;
uint8_t* sub = o + 4;
void* ip = *(void**)(o + 0x14);
void* st0 = *(void**)((uint8_t*)ip + 8);
void* st1 = ip;
void* st8 = 0;
FUN_0x56b4d4(&st8, sub, &st0, &st1);
uint8_t* r4 = sub;
void* node = *(void**)(r4 + 0x10);
if (node != 0) {
  void* st0b = *(void**)((uint8_t*)node + 8);
  void* st1b = node;
  void* st8b = 0;
  FUN_0x56b4d4(&st8b, r4, &st0b, &st1b);
  void* node2 = *(void**)(r4 + 0x10);
  void* r1 = *(void**)(r4 + 4);
  *(void**)((uint8_t*)node2 + 0x0c) = r1;
  *(void**)(r4 + 4) = node2;
}
void* head = *(void**)(r4);
while (head != 0) {
  void* next = *(void**)head;
  *(void**)(r4) = next;
  void* payload = *(void**)((uint8_t*)head + 8);
  FUN_0x190d74(payload);
  FUN_0x190d74(head);
  head = *(void**)(r4);
}
return (void*)(r4 - 4);
}
