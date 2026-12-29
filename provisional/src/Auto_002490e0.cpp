// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void fn_001002D8(void* dst, uint32_t size, const void* fmt, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8);
extern uint32_t fn_00100EA4(const void* s);
extern void fn_0018DC1C(void* obj, uint32_t n);
extern void fn_00100D0C(void* dst, const void* src);
extern const void* g_fmt_002491B8;
extern "C" int32_t Auto_002490e0(void* arg0, const uint32_t* arg1) __asm__("Auto_002490e0");
extern "C" int32_t Auto_002490e0(void* arg0, const uint32_t* arg1) {
uint32_t v0 = arg1[0];
uint32_t v1 = arg1[1];
uint32_t f0 = v0 & 0x3f;
uint32_t f1 = (v0 >> 6) & 0x3f;
uint32_t f2 = (v0 >> 12) & 0x1f;
uint32_t f3 = (v0 >> 17) & 0x1f;
uint32_t f4 = (v0 >> 22) & 0xf;
uint32_t f5 = ((v0 >> 26) & 0x3f) | ((v1 & 0xffu) << 6);
uint16_t buf[12];
fn_001002D8(buf, 0x18, g_fmt_002491B8, (uint32_t)(uint16_t)f5, f4, f3, f2, f1, f0);
{
  uint32_t len = fn_00100EA4(buf);
  fn_0018DC1C(arg0, len + 1);
  fn_00100D0C(*(void**)((uint8_t*)arg0 + 0xc), buf);
  *(uint8_t**)((uint8_t*)arg0 + 0xc) = *(uint8_t**)((uint8_t*)arg0 + 0xc) + (len * 2);
}
return (int32_t)(uintptr_t)arg0;
}
