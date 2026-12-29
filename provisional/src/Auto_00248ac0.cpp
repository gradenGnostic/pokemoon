// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00248b98;
void FUN_002488e0(void*, void*);
void FUN_00565de4(void*, void*, void*, void*);
void FUN_00190d74(void*);
extern "C" int32_t* Auto_00248ac0(int32_t* arg0) __asm__("Auto_00248ac0");
extern "C" int32_t* Auto_00248ac0(int32_t* arg0) {
uint8_t* p = (uint8_t*)arg0;
*(uint32_t*)p = DAT_00248b98;
void* local0 = 0;
if (*(void**)(p + 0x18)) {
  while (*(void**)(p + 0x18)) {
    void* n = *(void**)(p + 0x14);
    void* x = *(void**)((uint8_t*)n + 8);
    local0 = *(void**)((uint8_t*)x + 0x10);
    FUN_002488e0(arg0, &local0);
  }
}
uint8_t* q = p + 4;
void* cur = *(void**)(q + 0x10);
if (cur) {
  void* local2 = cur;
  void* local3 = 0;
  void* local_sp = *(void**)((uint8_t*)cur + 8);
  FUN_00565de4(&local3, q, &local_sp, &local2);
  cur = *(void**)(q + 0x10);
  void* prev = *(void**)(q + 4);
  *(void**)((uint8_t*)cur + 0xc) = prev;
  *(void**)(q + 4) = cur;
  void* head = *(void**)(q + 0);
  while (head) {
    void* next = *(void**)head;
    *(void**)(q + 0) = next;
    FUN_00190d74(*(void**)((uint8_t*)head + 8));
    FUN_00190d74(head);
    head = *(void**)(q + 0);
  }
}
return arg0;
}
