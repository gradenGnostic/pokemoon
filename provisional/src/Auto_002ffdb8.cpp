// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t FUN_0030252c(void*, int32_t);
extern "C" void FUN_0048e674(void*, void*, void*);
extern "C" void FUN_002fff10(void*, void*, void*);
extern "C" void FUN_00301220(void*);
extern "C" void FUN_0030197c(void*);
extern "C" void FUN_00304c28(void*);
extern "C" void FUN_003ae7a8(void*, uint32_t, int32_t, uint32_t);
extern "C" void Auto_002ffdb8(void* arg0, int32_t arg1) __asm__("Auto_002ffdb8");
extern "C" void Auto_002ffdb8(void* arg0, int32_t arg1) {
uint8_t sp[0x18] = {0};
uint8_t flag = *(uint8_t*)((uint8_t*)arg0 + 0xb8);
int32_t old = *(int32_t*)((uint8_t*)arg0 + 0x18);
if (flag != 0) {
  uint32_t r6 = FUN_0030252c(arg0, old);
  uint32_t r7 = FUN_0030252c(arg0, *(int32_t*)((uint8_t*)arg0 + 0x18) + arg1);
  void* base = *(void**)((uint8_t*)arg0 + 8);
  void* src0 = *(void**)((uint8_t*)base + (uintptr_t)r6 * 32u);
  void* src1 = *(void**)((uint8_t*)base + (uintptr_t)r7 * 32u);
  FUN_0048e674(sp, arg0, src0);
  FUN_0048e674(sp + 0xc, arg0, src1);
  FUN_002fff10(arg0, src0, sp + 0xc);
  FUN_002fff10(arg0, src1, sp);
  uint32_t fv = (uint32_t)(*(float*)((uint8_t*)arg0 + 0x1c));
  int32_t baseVal = *(int32_t*)((uint8_t*)arg0 + 0x18);
  uint32_t r2v = fv + (uint32_t)baseVal;
  uint32_t r3v = fv + (uint32_t)arg1 + (uint32_t)baseVal;
  if (*(uint8_t*)((uint8_t*)arg0 + 0xb8) == 1) {
    void* p = *(void**)((uint8_t*)arg0 + 0x34);
    void* q = *(void**)((uint8_t*)arg0 + 0x38);
    void** vt = *(void***)p;
    void (*fn)(void*, void*, uint32_t, uint32_t) = reinterpret_cast<void(*)(void*, void*, uint32_t, uint32_t)>(vt[3]);
    fn(p, q, r2v, r3v);
  }
  *(int32_t*)((uint8_t*)arg0 + 0x18) = *(int32_t*)((uint8_t*)arg0 + 0x18) + arg1;
  FUN_00304c28(arg0);
} else {
  FUN_00301220(arg0);
  *(int32_t*)((uint8_t*)arg0 + 0x18) = *(int32_t*)((uint8_t*)arg0 + 0x18) + arg1;
  FUN_0030197c(arg0);
}
int32_t cur = *(int32_t*)((uint8_t*)arg0 + 0x18);
void* v = *(void**)((uint8_t*)arg0 + 0x4c);
if (cur != old && v != (void*)(uintptr_t)-1) {
  FUN_003ae7a8(v, 0u, -1, 0u);
}
}
