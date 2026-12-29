// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_4a54b4(void*);
void sub_4170e4(void*, void*);
void sub_417668(void*, void*);
extern "C" void Auto_0039d1fc(uint32_t* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_0039d1fc");
extern "C" void Auto_0039d1fc(uint32_t* arg0, int32_t arg1, int32_t arg2) {
uint32_t* obj = arg0;
int32_t idx = arg1;
(void)arg2;
void* p = (void*)(uintptr_t)*(uint32_t*)((uint8_t*)obj + idx * 4 + 0x338);
if (p != 0 && ((uint32_t*)p)[0x4c / 4] != 0 && !(((uint32_t*)obj)[0xc8 / 4] & 4)) {
  float s17 = *(float*)((uint8_t*)p + 0x30);
  float s16 = *(float*)((uint8_t*)p + 0x38);
  uint32_t w0 = *(uint32_t*)((uint8_t*)p + 0x3c);
  uint32_t w1 = *(uint32_t*)((uint8_t*)p + 0x40);
  uint32_t w2 = *(uint32_t*)((uint8_t*)p + 0x44);
  uint32_t w3 = *(uint32_t*)((uint8_t*)p + 0x48);
  uint8_t stack[0x1c];
  *(uint32_t*)(stack + 0) = w0;
  *(uint32_t*)(stack + 4) = w1;
  *(uint32_t*)(stack + 8) = w2;
  *(uint32_t*)(stack + 12) = w3;
  void* tmp = sub_4a54b4((void*)(uintptr_t)obj[0xf8 / 4]);
  *(float*)(stack + 0x10) = s17;
  *(uint32_t*)(stack + 0x14) = ((uint32_t*)tmp)[1];
  *(float*)(stack + 0x18) = s16;
  sub_4170e4((void*)(uintptr_t)obj[0xf8 / 4], (void*)(stack + 0x10));
  sub_417668((void*)(uintptr_t)obj[0xf8 / 4], (void*)stack);
}
}
