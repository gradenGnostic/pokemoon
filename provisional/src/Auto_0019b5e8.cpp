// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
bool FUN_0x0019b35c(void*, uint32_t, void*, void*);
bool FUN_0x0019b4a0(void*, uint32_t, void*, void*);
extern void* DAT_0019b6b8;
extern void* DAT_0019b6bc;
extern "C" bool Auto_0019b5e8(void* arg0) __asm__("Auto_0019b5e8");
extern "C" bool Auto_0019b5e8(void* arg0) {
if (*(uint8_t*)((uint8_t*)arg0 + 0xfc) != 0) return true;
void* r6 = DAT_0019b6b8;
void* r5 = DAT_0019b6bc;
void* r7 = (void*)((uint8_t*)r6 - 0x64);
if (!FUN_0x0019b35c(arg0, *(uint32_t*)((uint8_t*)r5 + 0x14c), r7, r6)) return false;
if (!FUN_0x0019b4a0(arg0, *(uint32_t*)((uint8_t*)r5 + 0x150), r7, r6)) return false;
void* o = *(void**)((uint8_t*)arg0 + 0x104);
void* c0 = *(void**)o;
void* c1 = *(void**)((uint8_t*)o + 4);
void* c2 = *(void**)((uint8_t*)o + 8);
void* c3 = *(void**)((uint8_t*)o + 0xc);
bool ok = true;
void* cs[4] = { c0, c1, c2, c3 };
for (int32_t i = 0; i < 4; ++i) {
  void* c = cs[i];
  void* begin = *(void**)((uint8_t*)c + 0x4);
  void* end = *(void**)((uint8_t*)c + 0xc);
  if ((((uintptr_t)end - (uintptr_t)begin) >> 1) == 0) { ok = false; break; }
}
*(uint8_t*)((uint8_t*)arg0 + 0xfc) = ok ? 1 : 0;
return true;
}
