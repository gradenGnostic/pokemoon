// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_00508724;
extern void* DAT_00508728;
extern void* DAT_0050872c;
extern void* DAT_00508730;
extern void* DAT_00508734;
extern void* DAT_00508738;
extern void* DAT_0050873c;
extern void* DAT_00508740;
extern void* DAT_00508744;
extern void* DAT_00508748;
extern void* DAT_0050874c;
extern void* DAT_00508750;
void* FUN_00241e4c(void*,void*,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
void* FUN_00214278(void*);
void* FUN_001b0bc0(void*,uint32_t);
void FUN_002140fc(void*,void*);
void* FUN_00190d98(uint32_t);
void* FUN_00100050(void*,void*,uint32_t,int32_t);
void* FUN_00190d9c(uint32_t);
void FUN_0030299c(void*,void*,void*);
extern "C" void Auto_00508590() __asm__("Auto_00508590");
extern "C" void Auto_00508590() {
uint32_t r5 = (uint32_t)(uintptr_t)DAT_00508724;
void* p0 = FUN_00241e4c(DAT_00508728, (void*)r5, 12u, 31u, 23u, 59u, 59u);
void* base = DAT_0050872c;
*(void**)((uint8_t*)base + 0x1c) = p0;
void* p1 = FUN_00241e4c((void*)((uintptr_t)base + 0x40), (void*)r5, 12u, 31u, 0u, 0u, 0u);
*(void**)((uint8_t*)base + 0x20) = p1;
void* x = FUN_00214278(DAT_00508730);
*(void**)x = DAT_00508734;
x = (void*)((uintptr_t)x + 0xc);
x = FUN_001b0bc0(x, 1u);
r5 = (uint32_t)(uintptr_t)DAT_00508738;
*(void**)x = (void*)r5;
x = (void*)((uintptr_t)x + 0x14);
x = FUN_001b0bc0(x, 1u);
*(void**)x = (void*)r5;
void* r1 = *(void**)((uint8_t*)x + 4);
void* obj = (void*)((uintptr_t)x - 0x20);
*(void**)((uint8_t*)x - 0x10) = r1;
*((uint8_t*)x - 0xc) = *((uint8_t*)x + 8);
*(void**)((uint8_t*)x - 8) = *(void**)((uint8_t*)x + 0xc);
*((uint8_t*)x - 4) = *((uint8_t*)x + 0x10);
*(uint32_t*)((uint8_t*)x - 0x18) = 0u;
FUN_002140fc(DAT_0050873c, obj);
uint32_t* countPtr = (uint32_t*)DAT_00508740;
uint32_t count = *countPtr;
if (count > 1u) {
  if (count == 0xffffffffu) {
    void* t = FUN_00190d98(0xfffffff4u);
    if (t) {
      void* u = (void*)((uintptr_t)t + 8);
      void* v = (void*)((uintptr_t)u - 8);
      *(uint32_t*)v = 0x14u;
      *((uint32_t*)v + 1) = count;
      FUN_00100050(u, DAT_00508744, 0x14u, (int32_t)count);
    }
  }
  count = *countPtr;
  uint32_t bytes = count + count * 4u;
  bytes <<= 2;
  void* arr = FUN_00190d9c(bytes);
  *(void**)((uint8_t*)obj + 8) = arr;
  count = *countPtr;
  uint32_t i = 0u;
  if (count != 0u) {
    uint32_t fill = (uint32_t)(uintptr_t)DAT_00508748;
    do {
      void* slotBase = *(void**)((uint8_t*)obj + 8);
      uint32_t idx3 = i + i * 4u;
      void* p = (void*)((uintptr_t)slotBase + (idx3 << 2));
      if (p) {
        *(uint32_t*)p = fill;
        *(uint32_t*)((uint8_t*)p + 4) = *(uint32_t*)((uint8_t*)obj + 0x24);
        *((uint8_t*)p + 8) = *(uint8_t*)((uint8_t*)obj + 0x28);
        *(uint32_t*)((uint8_t*)p + 0xc) = *(uint32_t*)((uint8_t*)obj + 0x2c);
        *((uint8_t*)p + 0x10) = *(uint8_t*)((uint8_t*)obj + 0x30);
        *(uint32_t*)p = (uint32_t)(uintptr_t)DAT_00508738;
      }
      count = *countPtr;
      ++i;
    } while (i < count);
  }
}
FUN_0030299c(obj, DAT_00508750, DAT_0050874c);
}
