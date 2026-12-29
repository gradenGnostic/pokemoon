// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_49d34c(void*, uint16_t);
void sub_38d544(void*, void*);
int32_t sub_49d9d8(void*);
void sub_3998f4(void*);
void sub_39983c(void*);
void sub_10f61c(void*, void*);
int32_t sub_393258(void*);
int32_t sub_393220();
void* sub_1048b4();
int32_t sub_39994c(void*);
int32_t sub_49dbc8(void*);
void sub_445468(void*, float, float);
extern "C" void* Auto_0038c538(uint32_t* arg0, uint32_t* arg1) __asm__("Auto_0038c538");
extern "C" void* Auto_0038c538(uint32_t* arg0, uint32_t* arg1) {
uint32_t* obj = arg0;
uint32_t* other = arg1;
uint8_t stack[0x34];
void* base20 = (void*)(uintptr_t)obj[8];
void* r = sub_49d34c((void*)(uintptr_t)(((uint32_t*)base20)[0x54 / 4]), *(uint16_t*)((uint8_t*)(uintptr_t)other[11] + 0x7c));
sub_38d544(stack + 0x28, r);
if (sub_49d9d8(stack + 0x28) != 0 && obj[0x4c / 4] != 0) {
  sub_3998f4(stack);
  sub_39983c(stack);
  sub_10f61c((void*)(uintptr_t)other[11], stack);
  if (*(uint8_t*)((uint8_t*)obj + 0x26) == 3) {
    *(uint32_t*)(stack + 4) = *(uint32_t*)((uint8_t*)obj + 0x8c);
    *(uint32_t*)(stack + 8) = *(uint32_t*)((uint8_t*)obj + 0x90);
    *(uint32_t*)(stack + 12) = *(uint32_t*)((uint8_t*)obj + 0x94);
  }
  int32_t r7 = sub_393258((void*)other);
  int32_t r5 = -1;
  if (sub_393220() != 0) {
    r5 = r7;
  } else if (r7 == 0xae) {
    void* t = sub_1048b4();
    void* t1 = (void*)(uintptr_t)(((uint32_t*)t)[0x24 / 4]);
    void* t2 = (void*)(uintptr_t)(((uint32_t*)t1)[0xcc / 4]);
    void* t3 = (void*)(uintptr_t)(((uint32_t*)t2)[0xc / 4]);
    void* t4 = (void*)(uintptr_t)(((uint32_t*)t3)[0x314 / 4]);
    if (sub_39994c(t4) != 0) r5 = r7;
  }
  if (*(uint32_t*)((uint8_t*)base20 + 0x108) != 0) {
    *(uint16_t*)((uint8_t*)base20 + 0x1460) = *(uint16_t*)stack;
    *(uint16_t*)((uint8_t*)base20 + 0x1462) = *(uint16_t*)(stack + 2);
    *(uint32_t*)((uint8_t*)base20 + 0x1464) = *(uint32_t*)(stack + 4);
    *(uint32_t*)((uint8_t*)base20 + 0x1468) = *(uint32_t*)(stack + 8);
    *(uint32_t*)((uint8_t*)base20 + 0x146c) = *(uint32_t*)(stack + 12);
    uint32_t* lr = (uint32_t*)(stack + 0x10);
    uint32_t* dst = (uint32_t*)((uint8_t*)base20 + 0x1470);
    dst[0] = lr[0];
    dst[1] = lr[1];
    dst[2] = lr[2];
    dst[3] = lr[3];
    *(uint32_t*)((uint8_t*)base20 + 0x1480) = (uint32_t)r5;
    if (sub_49dbc8(stack + 0x28) != 0) {
      void* p4 = (void*)(uintptr_t)(((uint32_t*)base20)[1]);
      void* d = (void*)((uint8_t*)p4 + 0x3894);
      void* s2c = (void*)(uintptr_t)other[11];
      float s0 = *(float*)((uint8_t*)s2c + 0x104);
      float s1 = *(float*)((uint8_t*)s2c + 0x10c);
      sub_445468(d, s0, s1);
    }
  } else {
    *(uint16_t*)((uint8_t*)base20 + 0xa8) = *(uint16_t*)stack;
    *(uint16_t*)((uint8_t*)base20 + 0xaa) = *(uint16_t*)(stack + 2);
    *(uint32_t*)((uint8_t*)base20 + 0xac) = *(uint32_t*)(stack + 4);
  }
} else {
  if (sub_49dbc8(stack + 0x28) != 0) {
    void* p4 = (void*)(uintptr_t)(((uint32_t*)base20)[1]);
    void* d = (void*)((uint8_t*)p4 + 0x3894);
    void* s2c = (void*)(uintptr_t)other[11];
    float s0 = *(float*)((uint8_t*)s2c + 0x104);
    float s1 = *(float*)((uint8_t*)s2c + 0x10c);
    sub_445468(d, s0, s1);
  }
}
return (void*)(stack + 0x28);
}
