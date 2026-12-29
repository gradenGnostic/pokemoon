// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* fn_00190D9C(uint32_t arg0);
void* fn_0017D8A0(void* arg0, const void* arg1);
extern "C" void Auto_0058b138(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_0058b138");
extern "C" void Auto_0058b138(uint8_t* arg0, uint8_t* arg1) {
uint8_t* self = arg0 + 4;
uint8_t* node = *(uint8_t**)(self + 0);
uint8_t* link = *(uint8_t**)(self + 0xc);
if (node != 0) {
  *(uint8_t**)(self + 0) = *(uint8_t**)(node + 0);
} else {
  uint8_t* begin = *(uint8_t**)(self + 4);
  uint8_t* end = *(uint8_t**)(self + 8);
  if (begin == end) {
    uint8_t* first = *(uint8_t**)(self - 4);
    uint32_t newCount;
    if (first == 0) {
      newCount = 0x20u;
    } else {
      uint32_t old = *(uint32_t*)(first + 4);
      uint32_t t1 = old + (old >> 1);
      newCount = t1 + (old >> 3);
      uint32_t minv = old + 0x20u;
      if (minv > newCount) newCount = minv;
    }
    uint8_t* hdr = (uint8_t*)fn_00190D9C(0x0cu);
    uint32_t bytes = (newCount * 7u) * 8u;
    uint8_t* data = (uint8_t*)fn_00190D9C(bytes);
    *(uint8_t**)(hdr + 8) = data;
    *(uint8_t**)(hdr + 0) = first;
    *(uint32_t*)(hdr + 4) = newCount;
    *(uint8_t**)(self - 4) = hdr;
    *(uint8_t**)(self + 4) = data;
    *(uint8_t**)(self + 8) = data + bytes;
  }
  node = *(uint8_t**)(self + 4);
  *(uint8_t**)(self + 4) = node + 0x38;
}
uint8_t* dst = node + 8;
if (node != 0) {
  dst = (uint8_t*)fn_0017D8A0((void*)dst, (const void*)arg1);
  uint8_t* src = arg1 + 0x20;
  uint8_t* dst2 = dst + 0x20;
  *(uint32_t*)(dst2 + 0) = *(uint32_t*)(src + 0);
  *(uint32_t*)(dst2 + 4) = *(uint32_t*)(src + 4);
  *(uint32_t*)(dst2 + 8) = *(uint32_t*)(src + 8);
  *(uint32_t*)(dst2 + 12) = *(uint32_t*)(src + 12);
}
*(uint8_t**)(node + 0) = link;
*(uint8_t**)(node + 4) = *(uint8_t**)(link + 4);
*(uint8_t**)(*(uint8_t**)(link + 4) + 0) = node;
*(uint8_t**)(link + 4) = node;
*(uint32_t*)(self + 0x10) = *(uint32_t*)(self + 0x10) + 1u;
return;
}
