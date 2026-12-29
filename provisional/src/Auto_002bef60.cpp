// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002bef60(void* arg0, int32_t arg1, float arg2) __asm__("Auto_002bef60");
extern "C" void Auto_002bef60(void* arg0, int32_t arg1, float arg2) {
void* base = arg0;
int32_t mask = arg1;
float val = arg2;
uint32_t i = 0;
for (;;) {
 uint32_t cnt = *(uint32_t*)((uint8_t*)base + 0x224);
 if (cnt <= i) break;
 if (mask == 0) break;
 if (mask & 1) {
  *(float*)((uint8_t*)base + (uintptr_t)i * 36 + 0x2000 + 0x84) = val;
 }
 ++i;
 mask >>= 1;
}
}
