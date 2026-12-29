// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_004998c0;
extern "C" uint32_t Auto_0049983c(uint32_t* arg0, int32_t arg1, uint32_t arg2) __asm__("Auto_0049983c");
extern "C" uint32_t Auto_0049983c(uint32_t* arg0, int32_t arg1, uint32_t arg2) {
uint8_t* o = (uint8_t*)arg0;
uint16_t count = *(uint16_t*)(o + 0xa);
void* r2 = nullptr;
if (count > (uint32_t)arg2) {
  void* p = *(void**)(o + 4);
  void* elem = *(void**)((uint8_t*)p + 8 + (uint32_t)arg2 * 32);
  r2 = (void*)((uint8_t*)elem + ((uint32_t)arg1 << 6));
}
void* o0 = *(void**)o;
void** vt = *(void***)o0;
typedef uint32_t (*Fn)(void*, uint32_t, void*, uint32_t);
Fn f = (Fn)vt[3];
return f(o0, DAT_004998c0, r2, 0);
}
