// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* G_001F4B58;
extern void* G_001F4B5C;
extern void* G_001F4B60;
int32_t FUN_00543010(void*);
void FUN_00190a78(void*, uint32_t, int32_t);
extern "C" void Auto_001f4abc(uint8_t* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001f4abc");
extern "C" void Auto_001f4abc(uint8_t* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) {
void* sentinel = *(void**)(arg0 + 0x50);
void* first = *(void**)sentinel;
void* r5 = *(void**)((uint8_t*)first + 8);
if (arg1 != 0) {
  if (*G_001F4B58) {
    void* base = G_001F4B5C;
    int32_t idx = FUN_00543010(*(void**)base);
    FUN_00190a78(G_001F4B60, 4, idx);
  }
  if (r5) {
    void** vt = *(void***)r5;
    void (*fn)(void*) = (void (*)(void*))vt[1];
    fn(r5);
  }
}
void* node = *(void**)sentinel;
if (node != sentinel) {
  void* prev = *(void**)node;
  void* next = *(void**)((uint8_t*)node + 4);
  *(void**)next = prev;
  *(void**)((uint8_t*)prev + 4) = next;
  *(int32_t*)(arg0 + 0x54) -= 1;
  void* old = *(void**)(arg0 + 0x44);
  *(void**)node = old;
  *(void**)(arg0 + 0x44) = node;
}
}
