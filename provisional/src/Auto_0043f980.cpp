// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002fec20(uint32_t*,uint32_t,uint32_t);
extern "C" void Auto_0043f980(uint32_t arg0, uint32_t* arg1, uint32_t* arg2, uint32_t arg3, int32_t arg4) __asm__("Auto_0043f980");
extern "C" void Auto_0043f980(uint32_t arg0, uint32_t* arg1, uint32_t* arg2, uint32_t arg3, int32_t arg4) {
uint32_t* obj = (uint32_t*)(uintptr_t)arg2;
uint32_t* vt = (uint32_t*)(uintptr_t)obj[0];
int32_t cnt = (int32_t)((uint32_t(*)(uint32_t*))(uintptr_t)vt[2])(obj);
uint32_t* vt2 = (uint32_t*)(uintptr_t)obj[0];
uint32_t sl = ((uint32_t(*)(uint32_t*))(uintptr_t)vt2[4])(obj);
if (cnt > 0) {
  uint32_t mask = ~(uint32_t)((int32_t)sl - 1);
  uint8_t* p = (uint8_t*)arg1;
  for (int32_t r4 = 0; r4 < cnt; ++r4) {
    if (!(arg4 == 0 && r4 == 13)) {
      uint32_t* o = (uint32_t*)(uintptr_t)arg2;
      uint32_t* v = (uint32_t*)(uintptr_t)o[0];
      uint32_t* r6 = (uint32_t*)(uintptr_t)((uint32_t(*)(uint32_t*,int32_t))(uintptr_t)v[3])(o, r4);
      uint32_t* v2 = (uint32_t*)(uintptr_t)r6[0];
      uint32_t a = ((uint32_t(*)(uint32_t*))(uintptr_t)v2[3])(r6);
      uint32_t b = ((uint32_t(*)(uint32_t*))(uintptr_t)v2[2])(r6);
      FUN_002fec20((uint32_t*)(uintptr_t)p, b, a);
      uint32_t aligned = (a + sl - 1) & mask;
      p += aligned;
    }
  }
}
}
