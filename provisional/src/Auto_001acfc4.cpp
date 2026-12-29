// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00550938(void* arg0);
void FUN_00100050(void* arg0, const void* arg1, uint32_t arg2, uint32_t arg3);
void* FUN_00245a60(void);
void* FUN_0047b710(void* arg0);
uint32_t FUN_00480d28(void* arg0);
void* FUN_004793b0(void* arg0);
void FUN_0017d930(void* arg0, void* arg1);
void FUN_0047983c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
void FUN_001b2580(void* arg0, uint32_t arg1);
void FUN_001ea0ec(void* arg0, uint32_t arg1);
void FUN_00100f1c(void* arg0, const void* arg1, uint32_t arg2, uint32_t arg3);
void FUN_005509e8(void* arg0);
extern "C" void Auto_001acfc4(uint32_t arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_001acfc4");
extern "C" void Auto_001acfc4(uint32_t arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) {
uint8_t* g0 = *(uint8_t**)(uintptr_t)0x001AD108u;
uint8_t do_work = 0;
if (*(g0 + 0xb) == 0) {
  do_work = 1;
} else {
  uint8_t** g1p = *(uint8_t***)(uintptr_t)0x001AD10Cu;
  uint8_t* g1v = *g1p;
  if (*(g1v + 4) == 2) {
    do_work = 1;
  }
}
if (do_work != 0) {
  uint8_t local[0x224];
  void* local_1e0 = (void*)(local + 0x1e0);
  FUN_00550938(local_1e0);
  FUN_00100050((void*)local, *(const void**)(uintptr_t)0x001AD110u, 0x20u, 0xfu);
  uint8_t* obj = (uint8_t*)FUN_00245a60() + 0x50;
  void (*fn8)(void*) = *(void (**)(void*))((uint8_t*)(*(uintptr_t*)obj) + 8);
  fn8((void*)obj);
  uint32_t count = 0;
  uint32_t cond = 0;
  __builtin_memcpy(&cond, local + 0x1f0, sizeof(cond));
  while (cond != 0) {
    void* t = FUN_0047b710(local_1e0);
    if (FUN_00480d28(t) == 0) {
      void* t2 = FUN_0047b710(local_1e0);
      uint32_t field_124 = 0;
      __builtin_memcpy(&field_124, (uint8_t*)t2 + 0x124, sizeof(field_124));
      if (field_124 != 0) {
        if ((int32_t)count >= 0xf) {
          break;
        }
        void* t3 = FUN_0047b710(local_1e0);
        uint32_t field_124b = 0;
        __builtin_memcpy(&field_124b, (uint8_t*)t3 + 0x124, sizeof(field_124b));
        void* src = FUN_004793b0((void*)(uintptr_t)(field_124b + 8u));
        void* entry = (void*)(local + (count * 0x20u));
        FUN_0017d930(entry, src);
        FUN_0047983c(entry, 0u, 0u, 0x10000u);
        count = count + 1;
      }
    }
    FUN_001b2580(local_1e0, 0u);
    cond = 0;
    __builtin_memcpy(&cond, local + 0x1f0, sizeof(cond));
  }
  FUN_001ea0ec((void*)local, count);
  void (*fnc)(void*) = *(void (**)(void*))((uint8_t*)(*(uintptr_t*)obj) + 0xc);
  fnc((void*)obj);
  FUN_00100f1c((void*)local, *(const void**)(uintptr_t)0x001AD114u, 0x20u, 0xfu);
  FUN_005509e8(local_1e0);
}
(void)arg0;
(void)arg1;
(void)arg2;
(void)arg3;
}
