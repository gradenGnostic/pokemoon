// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0025EF30(uint8_t*, uint32_t);
void sub_0025EF50(uint8_t*, uint32_t);
void sub_0025ECF8(uint8_t*, uint32_t);
void sub_0025F108(uint8_t*, uint32_t);
extern uint8_t* g_002B86A4;
extern "C" void Auto_002b85d8(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_002b85d8");
extern "C" void Auto_002b85d8(uint8_t* arg0, uint8_t* arg1) {
uint8_t* r4 = arg0;
uint8_t* r7 = arg1;
uint8_t b = r7[0];
*(uint8_t*)(r4 + 0x50) = b;
int32_t count = *(int32_t*)(r4 + 8);
if (count <= 0) {
  *(uint8_t*)(r4 + 0x17) = 0;
  return;
}
for (int32_t i = 0; i < count; i++) {
  uint8_t* item = *(uint8_t**)(r4 + (uint32_t)i * 4);
  if (item == 0) continue;
  sub_0025EF30(item, 1);
  uint32_t m = 1;
  uint8_t v = *(uint8_t*)(r4 + 0x50);
  if (v == 0) m = 0;
  else if (v == 1) m = 2;
  else if (v == 2) m = 1;
  else if (v == 3) m = 1;
  else m = 1;
  sub_0025EF50(item, m);
  sub_0025ECF8(item, *(uint32_t*)(r7 + 8));
  uint8_t g = *(uint8_t*)(g_002B86A4 + 2);
  uint32_t m2 = 0;
  if (g == 0) m2 = 2;
  else if (g == 1) m2 = 1;
  sub_0025F108(item, m2);
}
*(uint8_t*)(r4 + 0x17) = 0;
}
