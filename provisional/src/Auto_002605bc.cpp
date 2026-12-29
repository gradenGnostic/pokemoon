// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_lit_002606D4;
extern uint32_t g_lit_002606DC;
extern void fn_0027F5CC(void* arg0, void* arg1, uint32_t arg2);
extern int32_t fn_00100C78(const void* arg0, const void* arg1, uint32_t arg2);
extern void fn_004848B4(void* arg0, void* arg1);
extern void* fn_004848A4(void* arg0);
extern void fn_00260280(void* arg0, void* arg1, void* arg2, void* arg3);
extern "C" uint32_t Auto_002605bc(void* arg0, void* arg1) __asm__("Auto_002605bc");
extern "C" uint32_t Auto_002605bc(void* arg0, void* arg1) {
uint8_t buf[48];
uint8_t* v0 = *(uint8_t**)arg0;
void* (*vfn)(void*, void*, uint32_t) = *(void* (**)(void*, void*, uint32_t))(v0 + 0x14);
void* res = vfn(arg0, g_lit_002606D4, 0x15);
uint8_t* r5;
if (res == 0) {
  *(uint8_t*)((uint8_t*)arg1 + 8) = 0;
  *(uint32_t*)arg1 = 0;
  *(uint16_t*)((uint8_t*)arg1 + 4) = 0;
  return g_lit_002606DC;
}
r5 = (uint8_t*)res + 2;
*(uint32_t*)(buf + 0x00) = *(uint32_t*)(r5 + 0x1f);
*(uint32_t*)(buf + 0x04) = *(uint32_t*)(r5 + 0x23);
*(uint32_t*)(buf + 0x08) = *(uint32_t*)(r5 + 0x27);
*(uint32_t*)(buf + 0x0c) = *(uint32_t*)(r5 + 0x2b);
*(uint32_t*)(buf + 0x10) = *(uint32_t*)(r5 + 0x2f);
*(uint32_t*)(r5 + 0x1f) = 0;
*(uint32_t*)(r5 + 0x23) = 0;
*(uint32_t*)(r5 + 0x27) = 0;
*(uint32_t*)(r5 + 0x2b) = 0;
*(uint32_t*)(r5 + 0x2f) = 0;
fn_0027F5CC(buf + 0x14, r5, (uint32_t)*(uint8_t*)(r5 + 0x33) + 0x34);
*(uint32_t*)(r5 + 0x1f) = *(uint32_t*)(buf + 0x00);
*(uint32_t*)(r5 + 0x23) = *(uint32_t*)(buf + 0x04);
*(uint32_t*)(r5 + 0x27) = *(uint32_t*)(buf + 0x08);
*(uint32_t*)(r5 + 0x2b) = *(uint32_t*)(buf + 0x0c);
*(uint32_t*)(r5 + 0x2f) = *(uint32_t*)(buf + 0x10);
if (fn_00100C78(buf, buf + 0x14, 0x14) != 0) {
  *(uint8_t*)((uint8_t*)arg1 + 8) = 0;
  *(uint32_t*)arg1 = 0;
  *(uint16_t*)((uint8_t*)arg1 + 4) = 0;
  return g_lit_002606DC;
}
fn_004848B4(buf + 0x28, arg0);
fn_00260280(arg1, r5, fn_004848A4(arg0), buf + 0x28);
return 0;
}
