// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00354fbc(void* arg0) __asm__("Auto_00354fbc");
extern "C" void Auto_00354fbc(void* arg0) {
int32_t a = -1;
int32_t b = -1;
void** vt = *(void***)arg0;
if (((int (*)(void*,int32_t*,int32_t*))vt[10])(arg0, &a, &b)) {
  uint8_t idx = *(uint8_t*)((uint8_t*)arg0 + 0x25u);
  void* base = *(void**)((uint8_t*)arg0 + 4u);
  void* p = (void*)((uint8_t*)base + (uintptr_t)idx * 104u);
  *(int32_t*)((uint8_t*)p + 0xacu) = a;
  *(int32_t*)((uint8_t*)p + 0xb0u) = b;
}
}
