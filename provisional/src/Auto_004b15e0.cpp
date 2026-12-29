// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00240c90(void*, void*);
void FUN_00400360(void*);
void FUN_003ffc10(void*, int32_t*, int32_t);
extern "C" void Auto_004b15e0(void* arg0, int32_t* arg1, int32_t arg2) __asm__("Auto_004b15e0");
extern "C" void Auto_004b15e0(void* arg0, int32_t* arg1, int32_t arg2) {
uint8_t* base = (uint8_t*)arg0 - 0x2c;
int32_t g0 = *(const int32_t*)(uintptr_t)0x004B1698;
int32_t g1 = *(const int32_t*)(uintptr_t)0x004B169C;
int32_t g2 = *(const int32_t*)(uintptr_t)0x004B16A0;
int32_t want = *arg1;
int match = 0;
{
  int32_t slot = g0;
  int32_t st = 0;
  void* r = FUN_00240c90((void*)&st, (void*)&slot);
  if (*(const int32_t*)r == want) match = 1;
}
if (!match) {
  int32_t slot = g1;
  int32_t st = 0;
  void* r = FUN_00240c90((void*)&st, (void*)&slot);
  if (*(const int32_t*)r == want) match = 1;
}
if (!match) {
  int32_t slot = g2;
  int32_t st = 0;
  void* r = FUN_00240c90((void*)&st, (void*)&slot);
  if (*(const int32_t*)r == want) match = 1;
}
if (match) {
  *(uint8_t*)(base + 0xfb) = (uint8_t)1;
  FUN_00400360(*(void**)(base + 0x20));
} else {
  FUN_003ffc10(*(void**)(base + 0x20), arg1, arg2);
}
*(uint8_t*)(base + 0xfd) = (uint8_t)1;
}
