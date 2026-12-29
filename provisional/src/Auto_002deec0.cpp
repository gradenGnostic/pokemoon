// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0048d028(void*);
void* FUN_0048cd50(void*);
void* FUN_0048cd3c(void*);
void* FUN_0048cdac(void*, int32_t);
void FUN_003c13f0(void*, int32_t, uint32_t, int32_t, int32_t, int32_t);
void FUN_00355f6c(void*, int32_t, void*);
void FUN_003c234c(void*, void*, void*);
void FUN_002e78c4(void*, void*, void*);
extern "C" void Auto_002deec0(void* arg0, uint32_t arg1) __asm__("Auto_002deec0");
extern "C" void Auto_002deec0(void* arg0, uint32_t arg1) {
void* self = arg0;
void* obj0 = *reinterpret_cast<void**>(self);
void* obj0c = *reinterpret_cast<void**>(static_cast<uint8_t*>(obj0) + 0xc);
if (*reinterpret_cast<void**>(static_cast<uint8_t*>(obj0c) + 0x70) == 0) {
  return;
}
uint32_t t = FUN_0048d028(obj0c);
uint32_t q = t / 60u;
uint32_t rem = t % 60u;
void* b = FUN_0048cd50(obj0);
void* sb = FUN_0048cd3c(obj0);
void* r7 = FUN_0048cdac(obj0, 0);
void* r8 = FUN_0048cdac(obj0, 1);
FUN_003c13f0(b, 0, q, 2, 2, 1);
FUN_003c13f0(b, 1, rem, 2, 2, 1);
FUN_00355f6c(sb, 0x4a, r8);
FUN_003c234c(b, r7, r8);
void* t0 = *reinterpret_cast<void**>(obj0);
void* t1 = *reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 8);
FUN_002e78c4(t0, t1, r7);
}
