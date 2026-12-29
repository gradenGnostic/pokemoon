// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0016a98c(void*, uint32_t, uint32_t, int32_t*);
int32_t FUN_001697c8(int32_t, void*, int32_t, int32_t);
extern "C" void* Auto_0016755c(int32_t arg0, uint32_t arg1, uint32_t arg2, int32_t* arg3) __asm__("Auto_0016755c");
extern "C" void* Auto_0016755c(int32_t arg0, uint32_t arg1, uint32_t arg2, int32_t* arg3) {
void* _slot = 0;
int32_t _st = FUN_0016a98c(&_slot, arg1, arg2, arg3);
if (_st < 0) return (void*)(uintptr_t)_st;
int32_t _st2 = FUN_001697c8(arg0, _slot, 0, 0);
if (_st2 < 0) {
  void** _vt = *(void***)_slot;
  void (*_fn)(void*) = (void(*)(void*))*(void**)((uint8_t*)_vt + 0x30);
  _fn(_slot);
}
return (void*)(uintptr_t)_st2;
}
