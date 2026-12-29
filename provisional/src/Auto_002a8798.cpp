// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_002a8798(uint8_t* arg0, uint8_t* arg1, uint32_t* arg2) __asm__("Auto_002a8798");
extern "C" uint32_t Auto_002a8798(uint8_t* arg0, uint8_t* arg1, uint32_t* arg2) {
uint32_t str = arg2[0];
if (str == 0) return 0;
uint32_t len = (uint16_t)arg2[1];
if (len == 0) {
  uint16_t* p = (uint16_t*)(uintptr_t)str;
  uint32_t n = 0;
  while (p[n] != 0) n++;
  len = (uint16_t)n;
}
int32_t ch = *(int8_t*)(arg1 + 0x3c);
uint32_t opt = arg2[2];
uint32_t len_arg = (opt != 0) ? (uint16_t)opt : len;
uint8_t* vtbl = (uint8_t*)(uintptr_t)*(uint32_t*)arg0;
((void (*)(uint8_t*, uint32_t, int32_t))(uintptr_t)*(uint32_t*)(vtbl + 0x58))(arg0, len_arg, ch);
if (*(uint32_t*)(arg0 + 0xa4) != 0) {
  vtbl = (uint8_t*)(uintptr_t)*(uint32_t*)arg0;
  ((void (*)(uint8_t*, uint32_t, uint32_t, uint32_t))(uintptr_t)*(uint32_t*)(vtbl + 0x6c))(arg0, str, 0, len);
}
return 1;
}
