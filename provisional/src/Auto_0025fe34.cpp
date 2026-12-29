// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_25FF08[];
extern uint8_t g_25FF0C[];
extern uint32_t g_25FF10;
extern uint32_t g_25FF14;
void f_001076a8(void* arg0);
void f_00107730(void* arg0);
extern "C" uint32_t Auto_0025fe34(int32_t* arg0) __asm__("Auto_0025fe34");
extern "C" uint32_t Auto_0025fe34(int32_t* arg0) {
uint32_t result;
f_001076a8(g_25FF08);
if (*(uint8_t*)(g_25FF0C + 2) != 0) {
  int32_t i = 0;
  uint8_t *base = g_25FF08 + 0x0C;
  for (; i < 0x10; ) {
    uint8_t *slot = base + i * 12;
    uint32_t f4 = *(uint32_t*)(slot + 4);
    if (f4 == 0) break;
    if (*(uint32_t*)(slot + 0x10) == 0) { i = i + 1; break; }
    i = i + 2;
  }
  if (i >= 0x10) {
    result = g_25FF14;
  } else {
    uint32_t counter = *(uint32_t*)(g_25FF0C + 4);
    if (counter >= 0x0FFFFFFFu) {
      result = g_25FF14;
    } else {
      uint8_t *slot = base + i * 12;
      counter = counter + 1;
      *(uint32_t*)(g_25FF0C + 4) = counter;
      *(uint32_t*)(slot + 4) = counter;
      *arg0 = (int32_t)counter;
      result = 0;
    }
  }
} else {
  result = g_25FF10;
}
f_00107730(g_25FF08);
return result;
}
