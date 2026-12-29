// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_002F5E88;
int32_t FUN_0048d718(void*);
int32_t FUN_0048da08(void*, int32_t);
void FUN_003ae7a8(void*, uint32_t, int32_t, uint32_t);
void FUN_002f45f8(void*, int32_t);
int32_t FUN_002ff960(int32_t, int32_t);
extern "C" void Auto_002f5d6c(void* arg0, int32_t arg1) __asm__("Auto_002f5d6c");
extern "C" void Auto_002f5d6c(void* arg0, int32_t arg1) {
void* head = (void*)((uintptr_t)arg0 + 0x13c);
void* node = *(void**)head;
while (node != head) {
  void* obj = (void*)((uintptr_t)node - 0x1c);
  if (*(int8_t*)((uintptr_t)obj + 0x18) != 0) {
    if (FUN_0048d718(obj) == arg1) {
      if (FUN_0048da08((void*)((uintptr_t)arg0 + 0x10), arg1) == 0) {
        FUN_003ae7a8(g_002F5E88, 0, -1, 0);
        *(uint8_t*)((uintptr_t)arg0 + 0x130) = 0;
        FUN_002f45f8(arg0, 1);
      }
      int32_t r7 = *(int16_t*)((uintptr_t)obj + 4);
      int16_t aa = *(int16_t*)((uintptr_t)arg0 + 0xaa);
      int16_t e0 = *(int16_t*)((uintptr_t)arg0 + 0xe0);
      FUN_002ff960(e0, aa);
      int16_t aa2 = *(int16_t*)((uintptr_t)arg0 + 0xaa);
      int16_t e0_2 = *(int16_t*)((uintptr_t)arg0 + 0xe0);
      int32_t t2 = FUN_002ff960(e0_2, aa2);
      int32_t r6v = *(int32_t*)((uintptr_t)arg0 + 0x9c);
      int32_t sub = (int32_t)(int16_t)(r7 - t2 * r6v);
      int32_t t3 = FUN_002ff960(sub, r6v);
      int32_t result = (int16_t)t3 * r6v + r6v;
      *(int16_t*)((uintptr_t)arg0 + 0x106) = (int16_t)result;
      *(uint8_t*)((uintptr_t)arg0 + 0x131) = 1;
    }
  }
  node = *(void**)node;
}
}
