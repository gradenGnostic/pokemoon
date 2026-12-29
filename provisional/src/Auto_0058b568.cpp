// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0058B4F0(void* p);
void* FUN_0017B890(void* dst, const void* src);
extern uintptr_t g_0058B630;
extern "C" void Auto_0058b568(void* arg0, const uint8_t* arg1) __asm__("Auto_0058b568");
extern "C" void Auto_0058b568(void* arg0, const uint8_t* arg1) {
uint8_t* self = (uint8_t*)arg0;
const uint8_t* src = arg1;
uint8_t* node = *(uint8_t**)(self + 4);
uint8_t* anchor = *(uint8_t**)(self + 0x10);
if (node != 0) {
  *(uintptr_t*)(self + 4) = *(uintptr_t*)node;
} else {
  uint32_t cur = *(uint32_t*)(self + 8);
  uint32_t end = *(uint32_t*)(self + 0xC);
  if (cur == end) {
    FUN_0058B4F0(self);
  }
  node = *(uint8_t**)(self + 8);
  *(uintptr_t*)(self + 8) = (uintptr_t)node + 0xA0u;
}
if ((uintptr_t)node + 8 != 0) {
  uint8_t* obj = node + 8;
  *(uintptr_t*)obj = g_0058B630;
  obj = obj + 4;
  void* r0 = FUN_0017B890(obj, src + 4);
  uint8_t* out = (uint8_t*)r0;
  *(uint32_t*)(out + 0x6C) = *(uint32_t*)(src + 0x70);
  *(uint32_t*)(out + 0x70) = *(uint32_t*)(src + 0x74);
  *(uint32_t*)(out + 0x74) = *(uint32_t*)(src + 0x78);
  *(uint32_t*)(out + 0x7C) = *(uint32_t*)(src + 0x80);
  *(uint32_t*)(out + 0x80) = *(uint32_t*)(src + 0x84);
  *(uint32_t*)(out + 0x84) = *(uint32_t*)(src + 0x88);
  *(uint32_t*)(out + 0x88) = *(uint32_t*)(src + 0x8C);
  *(uint32_t*)(out + 0x8C) = *(uint32_t*)(src + 0x90);
}
*(uintptr_t*)node = (uintptr_t)anchor;
*(uintptr_t*)(node + 4) = *(uintptr_t*)(anchor + 4);
*(uintptr_t*)(*(uintptr_t*)(anchor + 4)) = (uintptr_t)node;
*(uintptr_t*)(anchor + 4) = (uintptr_t)node;
*(uint32_t*)(self + 0x14) = *(uint32_t*)(self + 0x14) + 1u;
return;
}
