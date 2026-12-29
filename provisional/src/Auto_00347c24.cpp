// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00347c24(void* arg0) __asm__("Auto_00347c24");
extern "C" void Auto_00347c24(void* arg0) {
void* vtbl0 = *(void**)(uintptr_t)0x00347CDC;
*(void**)((uint8_t*)arg0) = vtbl0;
void* g7 = *(void**)(uintptr_t)0x00347CE0;
void* g8 = *(void**)(uintptr_t)0x00347CE4;
void* gsb = *(void**)(uintptr_t)0x00347CE8;
for (uint32_t i = 0; i < 2; ++i) {
  void* alloc = *(void**)g7;
  if (!alloc) alloc = *(void**)g8;
  if (!alloc) alloc = *(void**)gsb;
  void* field = *(void**)((uint8_t*)arg0 + i * 4 + 8);
  void** vt = *(void***)alloc;
  ((void(*)(void*, void*))vt[4])(alloc, field);
}
void* p = *(void**)((uint8_t*)arg0 + 0x20);
if (p) {
  void** vt = *(void***)p;
  ((void(*)(void*))vt[1])(p);
}
p = *(void**)((uint8_t*)arg0 + 0x24);
if (p) {
  void** vt = *(void***)p;
  ((void(*)(void*))vt[1])(p);
}
void* v = *(void**)((uint8_t*)arg0 + 4);
void** vt2 = *(void***)v;
((void(*)(void*, void*))vt2[4])(v, arg0);
}
