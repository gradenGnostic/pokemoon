// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00245188(void*, int32_t);
void FUN_002335c0(void*, int32_t);
extern void* G_0017CE94;
extern void* G_0017CE98;
extern uint8_t* G_0017CEA0;
extern void* G_0017CE9C;
extern void* G_0017CEA4;
int32_t FUN_00543010(void*);
extern "C" uint32_t* Auto_0017cdf4(uint32_t* arg0, int32_t* arg1, int32_t arg2) __asm__("Auto_0017cdf4");
extern "C" uint32_t* Auto_0017cdf4(uint32_t* arg0, int32_t* arg1, int32_t arg2) {
void* obj = FUN_00245188(arg0, 0);
uint8_t* r4 = (uint8_t*)obj;
*(void**)r4 = G_0017CE94;
*(uint32_t*)(r4 + 0x18) = 0;
r4[0x1c] = 1;
*(void**)(r4 + 0x10) = G_0017CE98;
*(uint32_t*)(r4 + 0x14) = 0;
FUN_002335c0(r4 + 0x10, arg2);
if (*arg1 != 0) {
  *(void**)(r4 + 0x0c) = (void*)*arg1;
} else {
  uint8_t* flagptr = G_0017CEA0;
  void* tbl = G_0017CE9C;
  if (*flagptr) {
    void* p = G_0017CEA4;
    int32_t idx = FUN_00543010(*(void**)p);
    if (idx != 0) {
      void* arr = *(void**)((uint8_t*)tbl + 8);
      void* entry = *(void**)((uint8_t*)arr + ((uint32_t)idx << 2));
      *(void**)(r4 + 0x0c) = entry;
      return (uint32_t*)r4;
    }
  }
  *(void**)(r4 + 0x0c) = *(void**)((uint8_t*)tbl + 0x0c);
}
return (uint32_t*)r4;
}
