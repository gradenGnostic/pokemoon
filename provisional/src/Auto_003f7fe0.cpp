// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00483FB0(void* arg0);
uint32_t FUN_001D1E58(void* arg0);
extern "C" void Auto_003f7fe0(void* arg0, void* arg1) __asm__("Auto_003f7fe0");
extern "C" void Auto_003f7fe0(void* arg0, void* arg1) {
uint8_t* r4 = (uint8_t*)arg0;
*(uint32_t*)(r4 + 0x128) = 0;
*(uint8_t*)(r4 + 3) = 0;
uint8_t* obj = *(uint8_t**)(r4 + 0x1B8);
if (obj == 0) return;
if (*(uint8_t*)((uint8_t*)arg1 + 0x10) == 4) {
  (*(void (**)(void*))(*(void***)obj)[5])(obj);
  return;
}
uint32_t tmp[3];
tmp[0] = *(uint32_t*)((uint8_t*)arg1 + 0x38);
tmp[1] = *(uint32_t*)((uint8_t*)arg1 + 0x3C);
tmp[2] = *(uint32_t*)((uint8_t*)arg1 + 0x40);
if (FUN_00483FB0(tmp) != 0) {
  (*(void (**)(void*))(*(void***)obj)[3])(obj);
  return;
}
uint32_t v = FUN_001D1E58(tmp);
(*(void (**)(void*, void*, uint32_t))(*(void***)obj)[4])(obj, tmp, v);
}
