// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint8_t DAT_002B7A5C[];
extern "C" uint32_t Auto_002b7994(void* arg0, uint16_t* arg1, uint16_t* arg2, int32_t arg3, uint32_t arg4) __asm__("Auto_002b7994");
extern "C" uint32_t Auto_002b7994(void* arg0, uint16_t* arg1, uint16_t* arg2, int32_t arg3, uint32_t arg4) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* obj = *(uint8_t**)self;
uint8_t* base = *(uint8_t**)(self + 4);
uint8_t* target = base + ((uintptr_t)arg4 * 4u) * (uintptr_t)arg3 + 8u;
uint32_t (*fn40)(void*, void*, uint32_t) = *(uint32_t(**)(void*, void*, uint32_t))(*(uint8_t**)obj + 0x40);
fn40(obj, target, 0u);
obj = *(uint8_t**)self;
uint32_t (*fn24)(void*, const void*, uint32_t) = *(uint32_t(**)(void*, const void*, uint32_t))(*(uint8_t**)obj + 0x24);
uint32_t wrote = fn24(obj, DAT_002B7A5C, 0x20u);
if (wrote != 0x20u) return 0u;
if ((int32_t)arg4 > 0) {
  const uint16_t* src = (const uint16_t*)(DAT_002B7A5C + 4);
  uint16_t* d1 = arg1;
  uint16_t* d2 = arg2;
  uint32_t n = arg4;
  if ((n & 1u) != 0u) {
    d1[0] = src[0];
    d2[0] = src[1];
    src += 2;
    d1 += 1;
    d2 += 1;
  }
  uint32_t pairs = n >> 1;
  while (pairs != 0u) {
    d1[0] = src[0];
    d2[0] = src[1];
    d1[1] = src[2];
    d2[1] = src[3];
    src += 4;
    d1 += 2;
    d2 += 2;
    pairs--;
  }
}
return 1u;
}
