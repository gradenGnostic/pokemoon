// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_003bebfc(void* arg0, uint16_t* arg1) __asm__("Auto_003bebfc");
extern "C" int32_t Auto_003bebfc(void* arg0, uint16_t* arg1) {
uint16_t v16 = *(uint16_t*)arg1;
uint8_t hi = (uint8_t)(v16 >> 8);
uint8_t lo = (uint8_t)(v16 & 0xFF);
if (hi != 0xBE) return 0;
if (lo == 2) {
  *(uint16_t*)((uint8_t*)arg0 + 0xE4) = *(uint16_t*)((uint8_t*)arg1 + 8);
  return 1;
}
if (lo == 5) {
  uint8_t* obj = *(uint8_t**)((uint8_t*)arg0 + 0xE8);
  if (obj == 0) return 1;
  int32_t (*fn)(void*, uint32_t) = *(int32_t (**)(void*, uint32_t))(*(void**)obj);
  int32_t r = fn(obj, (uint32_t)*(uint16_t*)((uint8_t*)arg1 + 8));
  if (r == 0) return 0;
  *((uint8_t*)arg0 + 0xEC) = 1;
  *(uint16_t*)((uint8_t*)arg0 + 0xEE) = *(uint16_t*)((uint8_t*)arg1 + 8);
  return r;
}
return 0;
}
