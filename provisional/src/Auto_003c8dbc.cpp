// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_003576e8(void);
void FUN_003f49b8(void* arg0, uint32_t arg1);
void* FUN_003f4a68(void* arg0);
void* FUN_00105500(uint32_t arg0);
void* FUN_003cc3b8(void* arg0);
void FUN_003cb254(void* arg0, void* arg1);
void FUN_003f4c00(void* arg0, void* arg1, uint32_t* out0, uint32_t* out1);
extern "C" void Auto_003c8dbc(void* arg0, void* arg1) __asm__("Auto_003c8dbc");
extern "C" void Auto_003c8dbc(void* arg0, void* arg1) {
uint8_t* p = (uint8_t*)arg0;
uint8_t* q = (uint8_t*)arg1;
if (FUN_003576e8() != 0) { FUN_003f49b8(FUN_003576e8(), *(uint32_t*)(p + 0x18)); }
*(uint32_t*)(q + 0xc) = (uint32_t)(uintptr_t)p;
uint32_t r8v = *(uint32_t*)(p + 0x10);
void* r6v = FUN_003576e8();
if (r6v != 0) {
  void* r1v = FUN_003f4a68(r6v);
  if (r1v != 0) {
    void* a = FUN_00105500(0x40);
    void* r5v;
    if (a == 0) { r5v = 0; } else { r5v = FUN_003cc3b8(a); }
    *(uint32_t*)((uint8_t*)r5v + 0x20) = r8v;
    FUN_003cb254(r5v, (void*)q);
    uint32_t lo = 0;
    uint32_t hi = 0;
    FUN_003f4c00(r6v, r5v, &lo, &hi);
    *(uint32_t*)(p + 8) = lo;
    *(uint32_t*)(p + 12) = hi;
    return;
  }
}
*(uint32_t*)(p + 8) = 0;
*(uint32_t*)(p + 12) = 0;
}
