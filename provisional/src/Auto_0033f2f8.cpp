// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0x001076a8(void*);
void FUN_0x00341b28(void*, void*);
void FUN_0x00107730(void*);
extern "C" void Auto_0033f2f8(void* arg0, int32_t arg1) __asm__("Auto_0033f2f8");
extern "C" void Auto_0033f2f8(void* arg0, int32_t arg1) {
void* r7 = *((void**)((uint8_t*)arg0 + 0x3c));
FUN_0x001076a8(r7);
void* r4 = 0;
void* container = *((void**)((uint8_t*)arg0 + 0x24));
void* node = container ? *((void**)((uint8_t*)container + 4)) : 0;
while (node != 0) {
  void* vptr = *(void**)node;
  int (*method)(void*) = *(int (**)(void*))((uint8_t*)vptr + 8);
  int res = method(node);
  if (res == 2) {
    void* field = *((void**)((uint8_t*)node + 0x10));
    int32_t val = *((int32_t*)((uint8_t*)field + 8));
    if (val == arg1) { r4 = node; break; }
  }
  node = *((void**)((uint8_t*)node + 8));
}
FUN_0x00341b28(container, r4);
if (r4 != 0) {
  void* vptr = *(void**)r4;
  void (*dtor)(void*) = *(void (**)(void*))((uint8_t*)vptr + 4);
  dtor(r4);
}
FUN_0x00107730(r7);
}
