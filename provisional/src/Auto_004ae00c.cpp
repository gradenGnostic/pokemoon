// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_00592ee0(void *vec, uint8_t *end, const void *src);
extern "C" void FUN_0058dda4(void *vec, uint8_t *end, const void *src);
extern "C" void *FUN_00216d94(void *dst, const void *src);
extern "C" uint32_t FUN_00209560(void *dst, void *arg1, void *vec8, void *vec9c, void *p4ptr, uint32_t floatBits);
extern "C" void FUN_005930c8(void *vec);
extern "C" void FUN_0058dfb8(void *vec);
extern "C" uint32_t Auto_004ae00c(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_004ae00c");
extern "C" uint32_t Auto_004ae00c(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint32_t arg3, uint32_t arg4) {
uint8_t *v8[3] = {0, 0, 0};
uint8_t *v9[3] = {0, 0, 0};
uint8_t **range = (uint8_t **)arg2;
uint8_t *cur = range[0];
uint8_t *rangeEnd = range[1];
while (cur != rangeEnd) {
  if (v8[1] == v8[2]) {
    FUN_00592ee0((void *)v8, v8[1], (const void *)cur);
  } else {
    uint8_t *dst = v8[1];
    v8[1] = dst + 8;
    if (dst != 0) {
      *(uint32_t *)dst = *(const uint32_t *)cur;
      *(uint32_t *)(dst + 4) = *(const uint32_t *)(cur + 4);
    }
  }
  if (v9[1] == v9[2]) {
    FUN_0058dda4((void *)v9, v9[1], (const void *)(cur + 8));
  } else {
    uint8_t *dst = v9[1];
    v9[1] = dst + 0x9c;
    if (dst != 0) {
      FUN_00216d94((void *)dst, (const void *)(cur + 8));
    }
  }
  cur += 0xa8;
}
uint32_t p4copy = arg3;
uint32_t result = FUN_00209560((void *)(arg0 + 8), (void *)arg1, (void *)v8, (void *)v9, (void *)&p4copy, arg4);
FUN_005930c8((void *)v8);
FUN_0058dfb8((void *)v9);
return result;
}
