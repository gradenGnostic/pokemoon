// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002d1328(void* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_002d1328");
extern "C" void Auto_002d1328(void* arg0, int32_t arg1, int32_t arg2) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* inner = *(uint8_t**)(self + 4);
int32_t base = (int32_t)*(int16_t*)(inner + 0x28);
int32_t src = arg1 - base;
int32_t dst = arg2 - base;
uint32_t* arr = *(uint32_t**)(self + 0x30);
uint32_t saved = arr[src];
if (dst > src) {
  int32_t count = dst - src;
  for (int32_t i = 0; i < count; ++i) {
    arr[src + i] = arr[src + i + 1];
  }
} else {
  int32_t count = src - dst;
  for (int32_t i = 0; i < count; ++i) {
    arr[src - i] = arr[src - i - 1];
  }
}
arr = *(uint32_t**)(self + 0x30);
arr[dst] = saved;
}
