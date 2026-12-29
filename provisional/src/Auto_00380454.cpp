// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_003a51cc(void*);
void FUN_003a5210(void*, uint32_t, void*, void*);
int32_t FUN_004a5608(void*, int32_t, int32_t);
int32_t FUN_004a58b8(void*, int32_t, int32_t);
typedef int32_t (*vfunc_2c_t)(void*, int32_t, int32_t, int32_t);
typedef void (*vfunc_50_t)(void*, int32_t, int32_t, float);
extern "C" void Auto_00380454(uint8_t* arg0) __asm__("Auto_00380454");
extern "C" void Auto_00380454(uint8_t* arg0) {
uint8_t* base = arg0;
for (int32_t i = 0; i < 4; i++) {
  uint8_t* entry = base + i * 12 + 0xD8;
  if (*(uint32_t*)entry == 0) continue;
  uint8_t* p = *(uint8_t**)(base + 0x1C);
  p = *(uint8_t**)(p + 0x24);
  uint8_t* r7 = *(uint8_t**)(p + 0xCC);
  int32_t idx = FUN_003a51cc(r7);
  if ((uint32_t)idx >= 0x20) {
    *(uint32_t*)entry = 0;
    continue;
  }
  uint8_t* r8 = *(uint8_t**)(r7 + idx * 4 + 0x0C);
  if (r8 == 0) {
    *(uint32_t*)entry = 0;
    continue;
  }
  uint8_t b = *(entry + 8);
  if (b != 0) {
    *(entry + 8) = (uint8_t)(b - 1);
    continue;
  }
  uint8_t* objf8 = *(uint8_t**)(r8 + 0xF8);
  int32_t c1 = FUN_004a5608(objf8, 0, 0x1F);
  if (c1 < 0 || FUN_004a58b8(*(uint8_t**)(r8 + 0xF8), 0, 0x1F) != 0) {
    int32_t sp4 = -1;
    int32_t sp8 = *(int32_t*)(entry + 4);
    if (*(int32_t*)entry == -1) {
      uint8_t* inner = *(uint8_t**)(r8 + 0x4A0);
      if (inner != 0) {
        FUN_003a5210(r7, *(uint32_t*)(inner + 0x6C), &sp8, &sp4);
        uint8_t* obj2 = *(uint8_t**)(*(uint8_t**)(r8 + 0x4A0) + 0xF8);
        vfunc_2c_t fn2c = *(vfunc_2c_t*)(*(uint8_t**)obj2 + 0x2C);
        fn2c(obj2, sp8, 0, 0x1F);
        if (sp4 >= 0) {
          uint8_t* obj3 = *(uint8_t**)(*(uint8_t**)(r8 + 0x4A0) + 0xF8);
          vfunc_50_t fn50 = *(vfunc_50_t*)(*(uint8_t**)obj3 + 0x50);
          fn50(obj3, 0, 0x1F, (float)sp4);
        }
      }
    }
    uint8_t* obj4 = *(uint8_t**)(r8 + 0xF8);
    vfunc_2c_t fn2c4 = *(vfunc_2c_t*)(*(uint8_t**)obj4 + 0x2C);
    fn2c4(obj4, sp8, 0, 0x1F);
    if (sp4 >= 0) {
      vfunc_50_t fn504 = *(vfunc_50_t*)(*(uint8_t**)obj4 + 0x50);
      fn504(obj4, 0, 0x1F, (float)sp4);
    }
    *(uint32_t*)entry = 0;
  }
}
}
