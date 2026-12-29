// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* FUN_00232050(void);
extern "C" void* FUN_001e12d4(void*, void*);
extern "C" void FUN_00230218(void*, uint32_t);
extern "C" void FUN_001823e0(void*);
extern "C" void FUN_001d5ed8(void*, void*);
extern "C" void* DAT_001d63dc;
extern "C" void* DAT_001d63e4;
extern "C" void* DAT_001d63e8;
extern "C" void Auto_001d62dc(void* arg0) __asm__("Auto_001d62dc");
extern "C" void Auto_001d62dc(void* arg0) {
void* ctx = FUN_00232050();
void* r0 = *(void**)((uint8_t*)ctx + 0x10);
void* res = FUN_001e12d4(r0, *(void**)((uint8_t*)arg0 + 0xd0));
uint8_t* base = (uint8_t*)DAT_001d63dc;
uint8_t flag = *(uint8_t*)((uint8_t*)arg0 + 0x150);
if (res == 0) {
  float* b = (float*)(base + 0xd0);
  double tmp;
  FUN_001823e0(&tmp);
  *(double*)((uint8_t*)arg0 + 0x40) = tmp;
  *(float*)((uint8_t*)arg0 + 0x50) = b[0];
  *(float*)((uint8_t*)arg0 + 0x54) = b[1];
  *(void**)((uint8_t*)arg0 + 0x58) = (void*)(uintptr_t)0x001D63E0;
} else if (flag == 1) {
  FUN_00230218(arg0, 1u);
  *(int32_t*)((uint8_t*)arg0 + 0x24) = 10;
} else if (flag == 3) {
  uintptr_t tmp[3] = { (uintptr_t)DAT_001d63e4, (uintptr_t)DAT_001d63e8, 0x73 };
  FUN_001d5ed8(arg0, tmp);
} else {
  float* b = (float*)(base + 0xb8);
  double tmp;
  FUN_001823e0(&tmp);
  *(double*)((uint8_t*)arg0 + 0x40) = tmp;
  *(float*)((uint8_t*)arg0 + 0x50) = b[0];
  *(float*)((uint8_t*)arg0 + 0x54) = b[1];
  *(void**)((uint8_t*)arg0 + 0x58) = (void*)(uintptr_t)0x001D63E0;
}
}
