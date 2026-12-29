// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_3577a8(void*);
void sub_1074bc(uint32_t, uint32_t, uint32_t);
void sub_34497c(void*, void*);
extern "C" void Auto_0035a828(void* arg0, void* arg1) __asm__("Auto_0035a828");
extern "C" void Auto_0035a828(void* arg0, void* arg1) {
void* ctx = sub_3577a8(arg0);
uint8_t* obj = *(uint8_t**)((uint8_t*)arg1 + 0x0C);
uint32_t count = *(uint32_t*)(obj + 0x18);
if (count > 0x10u) sub_1074bc(0, 0, 0);
void* items[17];
items[0] = *(void**)(obj + 0x10);
for (uint32_t i = 0; i < count; i++) {
  uint8_t* arr = *(uint8_t**)(obj + 0x14);
  items[i + 1] = *(void**)(arr + (uintptr_t)i * 4u);
}
if (obj != 0) {
  void** vtbl = *(void*** )obj;
  ((void (*)(void*))vtbl[1])(obj);
  *(void**)((uint8_t*)arg1 + 0x0C) = 0;
}
uint32_t n = count + 1u;
for (uint32_t i = 0; i < n; i++) {
  if (items[i] != 0) sub_34497c(ctx, items[i]);
}
*(void**)((uint8_t*)arg1 + 0x0C) = 0;
}
