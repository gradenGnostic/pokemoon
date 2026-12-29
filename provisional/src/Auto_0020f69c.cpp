// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00190d74(void*);
void* FUN_01f7de4(void*);
void* FUN_017b9dc(void*);
void* FUN_0234b88(void*);
void* FUN_01e8360(void*);
void* FUN_017cad8(void*);
void* FUN_0236f84(void*);
void* FUN_001b9ee8(void*);
void* FUN_0017a54c(void*);
extern "C" void Auto_0020f69c(void* arg0, uint32_t arg1, int32_t arg2, uint32_t* arg3) __asm__("Auto_0020f69c");
extern "C" void Auto_0020f69c(void* arg0, uint32_t arg1, int32_t arg2, uint32_t* arg3) {
*reinterpret_cast<void**>(arg0) = *reinterpret_cast<void**>(static_cast<uintptr_t>(0x0020F77C));
void* p = *reinterpret_cast<void**>((uint8_t*)arg0 + 0x30c);
if (p) {
 int32_t* rc = reinterpret_cast<int32_t*>((uint8_t*)p + 4);
 if (--(*rc) == 0) {
  if (!*((uint8_t*)p + 8)) {
   *((uint8_t*)p + 8) = 1;
   void** vt = *reinterpret_cast<void***>(p);
   reinterpret_cast<void(*)(void*)>(vt[1])(p);
  }
 }
 *reinterpret_cast<void**>((uint8_t*)arg0 + 0x30c) = 0;
}
void* q = *reinterpret_cast<void**>((uint8_t*)arg0 + 0x74);
if (q) FUN_00190d74((uint8_t*)q - 4);
void* r0 = (uint8_t*)arg0 + 0x208;
r0 = FUN_01f7de4(r0);
r0 = (uint8_t*)r0 - 0x6c;
r0 = FUN_017b9dc(r0);
r0 = (uint8_t*)r0 - 0x24;
r0 = FUN_0234b88(r0);
r0 = (uint8_t*)r0 - 0x90;
r0 = FUN_01e8360(r0);
r0 = (uint8_t*)r0 - 0x60;
r0 = FUN_017cad8(r0);
r0 = (uint8_t*)r0 - 0x10;
r0 = FUN_0236f84(r0);
r0 = (uint8_t*)r0 - 0xc;
r0 = FUN_0236f84(r0);
r0 = (uint8_t*)r0 - 0x6c;
r0 = FUN_001b9ee8(r0);
FUN_0017a54c(r0);
}
