// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_002a64b8(void*);
void* FUN_0029f3a0(void*,int32_t,void*);
extern "C" void* Auto_00486144(void* arg0, void* arg1, void* arg2, uint32_t arg3) __asm__("Auto_00486144");
extern "C" void* Auto_00486144(void* arg0, void* arg1, void* arg2, uint32_t arg3) {
void* sb = FUN_002a64b8(arg1);
void** vt = *(void***)sb;
reinterpret_cast<void(*)(void*,uint32_t,uint32_t,uint16_t)>(vt[9])(sb, *(uint32_t*)((uint8_t*)arg0 + 4), arg3, *(uint16_t*)((uint8_t*)arg0 + 0x38));
uint32_t* p10 = (uint32_t*)((uint8_t*)arg0 + 0x10);
if (*p10 != 0u) {
  uint16_t* sb22 = (uint16_t*)((uint8_t*)sb + 0x22);
  uint16_t* sb20 = (uint16_t*)((uint8_t*)sb + 0x20);
  if (*sb22 > *sb20) {
    uint16_t idx = *sb20;
    *sb20 = (uint16_t)(idx + 1);
    void** base = *(void***)((uint8_t*)sb + 0x1c);
    void* slot = (void*)((uint8_t*)base + (uintptr_t)idx * 8u);
    *(void**)slot = arg2;
    *(uint32_t*)((uint8_t*)slot + 4) = *p10;
  }
}
void** vt2 = *(void***)arg2;
int32_t res = reinterpret_cast<int32_t(*)(void*)>(vt2[9])(arg2);
uint8_t n = *((uint8_t*)arg0 + 0x3a);
uint8_t count = (n <= res) ? n : (uint8_t)res;
if (count > 0u) {
  for (uint32_t i = 0u; i < count; ++i) {
    void** slotp = (void**)((uint8_t*)arg0 + 0x14 + i * 4u);
    if (*slotp != 0) {
      void** vt3 = *(void***)arg2;
      int32_t x = reinterpret_cast<int32_t(*)(void*,uint32_t)>(vt3[10])(arg2, i);
      FUN_0029f3a0(sb, x, *slotp);
    }
  }
}
return sb;
}
