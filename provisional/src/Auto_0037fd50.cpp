// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t func_37f530(uint8_t*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
void func_3836a0(uint32_t, uint32_t);
uint32_t func_35a208(uint8_t*, const void*);
void func_3837a4(uint32_t);
uint32_t func_30181c(void);
extern uint8_t g_label_37FE28[];
extern "C" uint32_t Auto_0037fd50(uint8_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("_ZN5Field11FieldScript17FieldScriptSystem14CallIntrScriptEii");
extern "C" uint32_t Auto_0037fd50(uint8_t* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t *r4;
uint32_t r6;
uint32_t *tmp;
if (*(uint32_t*)(arg0 + 0x50) != 0) {
  /* debug/assert path observed in assembly */
}
tmp = *(uint32_t**)(arg0 + 0x2C);
r4 = (uint8_t*)tmp[0];
r6 = func_37f530(arg0, 0, 0, 0x13, 0, arg1, 0x80);
*(uint32_t*)(r4 + 0x90) = r6;
*(uint32_t*)(r4 + 0x94) = *(uint32_t*)(arg0 + 0x1C);
func_3836a0(r6, arg2);
{
  uint32_t found = func_35a208(r4, (const void*)g_label_37FE28);
  if (found != 0) *(uint32_t*)found = arg1;
}
{
  uint32_t (*fn)(uint8_t*) = *(uint32_t (**)(uint8_t*))(*(uint32_t*)r4 + 0x24);
  fn(r4);
}
if (*(uint16_t*)(r4 + 0x88) != 0) {
  /* debug/assert path observed in assembly */
}
if (r6 != 0) {
  func_3837a4(r6);
  return func_30181c();
}
return 0;
}
