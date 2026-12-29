// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_0020f8fc;
extern void* DAT_0020f900;
extern void* DAT_0020f908;
extern uint8_t DAT_0020f904[];
void FUN_002300b8(void*);
void* FUN_0017a570(uint32_t);
void FUN_001b9c80(void*, void*, void*);
void* FUN_00240c90(void*, void*);
extern "C" void Auto_0020f858(void* arg0) __asm__("Auto_0020f858");
extern "C" void Auto_0020f858(void* arg0) {
uint8_t* p = reinterpret_cast<uint8_t*>(arg0);
void* x = *reinterpret_cast<void**>(p + 0x170);
void* vptr = *reinterpret_cast<void**>(x);
int32_t (*fn0)(void*, void*) = *reinterpret_cast<int32_t (**)(void*, void*)>(reinterpret_cast<uint8_t*>(vptr) + 8);
int32_t ok = fn0(x, p + 0xf8);
if (ok != 0) {
  FUN_002300b8(arg0);
  void* a = FUN_0017a570(0x10);
  if (a != 0) {
    void* r2 = DAT_0020f8fc;
    uint32_t v1 = *reinterpret_cast<uint32_t*>(r2);
    uint32_t v2 = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r2) + 4);
    *reinterpret_cast<void**>(a) = DAT_0020f900;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(a) + 4) = v1;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(a) + 8) = v2;
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(a) + 12) = DAT_0020f904;
  }
  FUN_001b9c80(arg0, p + 0xf8, a);
  return;
}
uint8_t tmp[0x10];
*reinterpret_cast<void**>(tmp + 0xc) = DAT_0020f908;
void* q = FUN_00240c90(tmp, tmp + 0xc);
void* vptr2 = *reinterpret_cast<void**>(arg0);
void (*fn1)(void*, void*) = *reinterpret_cast<void (**)(void*, void*)>(reinterpret_cast<uint8_t*>(vptr2) + 0x34);
fn1(arg0, q);
}
