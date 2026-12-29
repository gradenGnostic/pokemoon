// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fn_14d5d8(void*);
void* fn_4b4a00(uint32_t, void*);
void* fn_31f2d4(void*, void*);
void fn_158648(void*, int32_t, void*, void*);
void fn_392dd8(void*, void*, void*, uint32_t, uint32_t, uint32_t, uint32_t);
int32_t fn_474974(void*);
void* fn_31f35c(void*);
void fn_30181c(void*);
void* fn_43b094(void*);
uint32_t fn_3f0bb8(void*);
void* fn_105500(uint32_t, uint32_t);
void* fn_3f467c(void*, uint32_t);
void* fn_3998f4(void*);
void fn_3f0c08(void*, void*);
void fn_155078(void*, void*, void*, uint8_t, void*, void*);
void fn_1557d8(void*, void*, void*, uint8_t, void*, void*);
void fn_154f3c(void*, void*, void*, uint8_t, void*, uint32_t, uint8_t, void*);
void fn_155f0c(void*, void*, void*);
extern "C" void Auto_001577f4(void* arg0, int32_t arg1, int32_t arg2) __asm__("_ZN10BattleInst10BattleInst11StartBattleEbb");
extern "C" void Auto_001577f4(void* arg0, int32_t arg1, int32_t arg2) {
uint8_t* self = (uint8_t*)arg0;
int32_t modeInput = arg1;
int32_t sb = arg2;
uint8_t* r4base = self + 0x1000;
uint8_t* r7 = self + 0x74;
void* r6 = 0;
void* r8 = 0;
fn_14d5d8(r7);
*(uint32_t*)(self + 0x394) |= 0x10000u;
void* heap = *(void**)(r4base + 0x310);
r6 = fn_4b4a00(0x1cu, heap);
if (r6 != 0) r6 = fn_31f2d4(r6, heap);
else r6 = 0;
r8 = fn_4b4a00(0x1cu, heap);
if (r8 != 0) r8 = fn_31f2d4(r8, heap);
else r8 = 0;
fn_158648(self, modeInput, self + 0x38, r6);
uint8_t stackbuf[0x40] = {0};
void* ptr318 = *(void**)(r4base + 0x318);
void* tmp = *(void**)((uint8_t*)ptr318 + 0x24);
tmp = *(void**)((uint8_t*)tmp + 0x54);
*(void**)(stackbuf + 0x34) = tmp;
uint32_t c392 = *(const uint32_t*)(uintptr_t)0x00157ADC;
fn_392dd8(stackbuf + 0x10, ptr318, stackbuf + 0x34, c392, 0u, 0u, 0u);
int32_t mode = fn_474974(self + 0x5d0);
if (mode == 0 || mode == 1) {
  void* heap2 = *(void**)(r4base + 0x310);
  fn_155078(r7, ptr318, stackbuf + 0x10, self[0], r6, heap2);
} else if (mode == 3) {
  if (self[0x5b4] != 0) {
    uint8_t b31c = *(uint8_t*)(r4base + 0x31c);
    uint32_t v2ec = *(uint32_t*)(r4base + 0x2ec);
    void* heap2 = *(void**)(r4base + 0x310);
    fn_154f3c(r7, ptr318, stackbuf + 0x10, self[0], r6, v2ec, b31c, heap2);
    fn_155f0c(r7, ptr318, heap2);
  } else {
    void* heap2 = *(void**)(r4base + 0x310);
    fn_1557d8(r7, ptr318, stackbuf + 0x10, self[0], r6, heap2);
  }
}
if (r8 != 0) {
  void* t = fn_31f35c(r8);
  fn_30181c(t);
}
if (r6 != 0) {
  void* t = fn_31f35c(r6);
  fn_30181c(t);
}
if (sb != 0) {
  void* p318 = *(void**)(r4base + 0x318);
  void* p24 = *(void**)((uint8_t*)p318 + 0x24);
  void* p4 = *(void**)((uint8_t*)p24 + 0x04);
  uint8_t* r6ptr = (uint8_t*)p4 + 0x69000 + 0xcc;
  void* r0 = fn_43b094(r6ptr);
  if (r0 != 0) {
    int32_t idx = *(int32_t*)(r6ptr + 0x1c);
    if (idx != 0) {
      uint8_t b1 = self[1];
      if (b1 == 0) {
        uint32_t mapped;
        if ((uint32_t)idx < 0x13u) mapped = ((const uint32_t*)(uintptr_t)0x00157AE0)[idx];
        else mapped = ((const uint32_t*)(uintptr_t)0x00157AE0)[1];
        *(uint32_t*)(r7 + 0x34) = mapped;
      }
    }
  }
}
void* list = *(void**)(*(void**)(r4base + 0x318) + 0x20);
uint32_t count = fn_3f0bb8(list);
void* mem = fn_105500(0x54u, count);
void* obj = 0;
if (mem != 0) {
  obj = mem;
  count = fn_3f0bb8(list);
  obj = fn_3f467c(obj, count);
  *(void**)obj = *(void* const*)(uintptr_t)0x00157AE8;
  *(uint32_t*)((uint8_t*)obj + 0x18) = 0u;
  *(uint32_t*)((uint8_t*)obj + 0x1c) = 0u;
  *(uint32_t*)((uint8_t*)obj + 0x20) = 0u;
  void* p = (uint8_t*)obj + 0x24;
  p = fn_3998f4(p);
  *(uint32_t*)((uint8_t*)p + 0x24) = 0u;
  *(uint32_t*)((uint8_t*)p + 0x28) = 0u;
  obj = (uint8_t*)p - 0x24;
  *(uint8_t*)((uint8_t*)p + 0x2c) = 0u;
}
fn_3f0c08(list, obj);
*(void**)((uint8_t*)obj + 0x20) = r7;
}
