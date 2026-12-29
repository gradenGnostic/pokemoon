// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_00491ef0(uint32_t v);
uint32_t sub_004935ac(uint32_t v);
uint32_t sub_00491a60(uint32_t v);
uint32_t sub_00491c3c(uint32_t v);
void sub_003158a4(uint32_t a, uint32_t b);
uint32_t sub_0031587c(uint32_t v);
extern "C" uint8_t Auto_00385800(uint32_t arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_00385800");
extern "C" uint8_t Auto_00385800(uint32_t arg0, uint32_t arg1, uint32_t arg2) {
struct Entry {
  uint16_t h4;
  uint8_t b6;
  uint8_t pad;
  uint32_t w8;
  uint16_t hc;
  uint16_t he;
};
Entry e[2];
uint32_t inputs[2];
inputs[0] = arg1;
inputs[1] = arg2;
for (int i = 0; i < 2; ++i) {
  uint32_t v0 = sub_00491ef0(inputs[i]);
  e[i].h4 = (uint16_t)sub_004935ac(inputs[i]);
  e[i].w8 = sub_00491a60(inputs[i]);
  e[i].b6 = (uint8_t)sub_00491c3c(inputs[i]);
  sub_003158a4((uint32_t)e[i].h4, v0);
  e[i].hc = (uint16_t)sub_0031587c(0x18u);
  e[i].he = (uint16_t)sub_0031587c(0x19u);
}
if (e[0].hc == 0xFu || e[0].he == 0xFu) return (uint8_t)3;
if (e[1].hc == 0xFu || e[1].he == 0xFu) return (uint8_t)3;
if (e[0].h4 == 0x84u) {
  if (e[1].h4 == 0x84u) return (uint8_t)3;
} else if (e[1].h4 != 0x84u) {
  if (e[0].b6 == e[1].b6 || e[0].b6 == 2u || e[1].b6 == 2u) return (uint8_t)3;
  if (!(e[0].hc == e[1].hc || e[0].hc == e[1].he || e[0].he == e[1].hc || e[0].he == e[1].he)) return (uint8_t)3;
}
{
  uint32_t score = (e[0].h4 != e[1].h4) ? 1u : 0u;
  if (e[0].w8 == e[1].w8) score += 1u;
  return (uint8_t)score;
}
}
