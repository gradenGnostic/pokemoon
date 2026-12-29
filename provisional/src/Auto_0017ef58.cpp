// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* sub_001c7b20(void* arg0, uint32_t arg1, void* arg2);
extern int32_t sub_00100c78(const void* arg0, const void* arg1);
extern "C" int32_t Auto_0017ef58(void* arg0, uint32_t arg1, uint32_t arg2, uint8_t arg3, void* arg4) __asm__("Auto_0017ef58");
extern "C" int32_t Auto_0017ef58(void* arg0, uint32_t arg1, uint32_t arg2, uint8_t arg3, void* arg4) {
uint8_t* self = (uint8_t*)arg0;
uint8_t local10 = arg3;
((void (*)(void*))(uintptr_t)*(uint32_t*)((uint8_t*)(uintptr_t)*(uint32_t*)self + 0x44))(self);
void* r6 = sub_001c7b20(self + 0x54, arg1, &local10);
((void (*)(void*))(uintptr_t)*(uint32_t*)((uint8_t*)(uintptr_t)*(uint32_t*)self + 0x48))(self);
void* r5obj = 0;
uint8_t* r8p = 0;
if (r6 != 0) {
  r5obj = ((void* (*)(void*))(uintptr_t)*(uint32_t*)((uint8_t*)(uintptr_t)*(uint32_t*)r6 + 0x90))(r6);
  r8p = (uint8_t*)r6 + 0x108;
}
uint8_t* p5 = (uint8_t*)arg4;
uint32_t r3flag = (r5obj != 0) ? 1u : 0u;
uint16_t v = *(uint16_t*)(p5 + 0x3c);
uint8_t b4 = *(uint8_t*)(self + 4);
uint32_t r2val;
if (((v & 0xFu) == 1u) && (*(uint8_t*)(p5 + 0x24) == 1u) && (((*(uint32_t*)(p5 + 0x8c)) & 0xFFu) < 2u)) {
  r2val = 4u;
} else {
  uint8_t* obj = (uint8_t*)(uintptr_t)*(uint32_t*)(self + 0xF0);
  r2val = ((uint32_t (*)(void*, void*, uint32_t, uint32_t))(uintptr_t)*(uint32_t*)((uint8_t*)(uintptr_t)*(uint32_t*)obj + 0x10))(obj, p5, (uint32_t)b4, r3flag);
}
uint8_t local1c[20];
*(uint32_t*)(local1c + 16) = 0;
uint8_t* obj2 = (uint8_t*)(uintptr_t)*(uint32_t*)(self + 0xF0);
int32_t res = ((int32_t (*)(void*, void*, uint32_t, void*, void*, void*, void*))(uintptr_t)*(uint32_t*)((uint8_t*)(uintptr_t)*(uint32_t*)obj2 + 0x14))(obj2, p5, r2val, r5obj, self + 0x9C, r8p, local1c);
if (res == 3) return 3;
if (*(uint32_t*)(local1c + 16) == *(uint32_t*)(p5 + 0x38)) {
  if (sub_00100c78(local1c, p5 + 0x28) == 0) return 1;
}
if (((*(uint16_t*)(p5 + 0x3c)) & 0xFu) != 5u) return 2;
return 1;
}
