// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00107374(void*);
extern "C" void Auto_00357cdc(void* arg0) __asm__("Auto_00357cdc");
extern "C" void Auto_00357cdc(void* arg0) {
if (arg0 == 0) return;
void* r0 = *(void**)((uintptr_t)arg0 - 0x20);
void* r5 = FUN_00107374(r0);
void* vt = *(void**)r5;
void* r0ret = ((void*(*)(void*))(*(void**)((uintptr_t)vt + 0x20)))(r5);
uintptr_t r6 = (uintptr_t)arg0 - 0x20;
void* orig = *(void**)r6;
if (r0ret == orig) {
  vt = *(void**)r5;
  ((void(*)(void*))(*(void**)((uintptr_t)vt + 0x54)))(r5);
  uint16_t off = *(uint16_t*)((uintptr_t)arg0 - 0x1c);
  uintptr_t base = (uintptr_t)arg0 - off;
  vt = *(void**)r5;
  ((void(*)(void*, uintptr_t))(*(void**)((uintptr_t)vt + 0x64)))(r5, base);
} else {
  orig = *(void**)r6;
  r5 = FUN_00107374(orig);
  uint16_t off = *(uint16_t*)((uintptr_t)arg0 - 0x1c);
  uintptr_t base = (uintptr_t)arg0 - off;
  vt = *(void**)r5;
  ((void(*)(void*, uintptr_t))(*(void**)((uintptr_t)vt + 0x64)))(r5, base);
  vt = *(void**)r5;
  ((void(*)(void*))(*(void**)((uintptr_t)vt + 0x54)))(r5);
}
}
