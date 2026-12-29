// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_35be88(int32_t, int32_t, int32_t, int32_t);
void sub_40dd5c(void*, int32_t);
extern "C" void Auto_0039f268(uint32_t* arg0, int32_t arg1) __asm__("Auto_0039f268");
extern "C" void Auto_0039f268(uint32_t* arg0, int32_t arg1) {
uint32_t* obj = arg0;
int32_t param = arg1;
uint32_t* vt = (uint32_t*)(uintptr_t)obj[0];
int32_t (*m)(uint32_t*) = (int32_t (*)(uint32_t*))(uintptr_t)vt[0x18 / 4];
if (m(obj) != 0) {
  sub_35be88(0, 0, 0, 0);
  return;
}
uint8_t flag = *(uint8_t*)((uint8_t*)(uintptr_t)obj[0x114 / 4] + 0xde);
if (param != 0) {
  if (flag != 1) {
    sub_40dd5c((void*)(uintptr_t)obj[0x114 / 4], 1);
    *(uint8_t*)((uint8_t*)obj + 4) = 1;
  }
} else {
  if (flag != 0) {
    sub_40dd5c((void*)(uintptr_t)obj[0x114 / 4], 0);
    *(uint8_t*)((uint8_t*)obj + 4) = 0;
  }
}
}
