// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fn_002389C4(void *arg0);
void *fn_00232050(void);
void fn_00242D9C(void *arg0, uint32_t arg1, uint32_t arg2);
int32_t fn_0024310C(void *arg0, void *arg1);
void fn_00242D80(void *arg0, uint32_t arg1);
void fn_002343FC(void *arg0, const void *arg1, uint32_t arg2);
void fn_001E8150(void *arg0, uint32_t arg1);
int32_t fn_004843BC(void *arg0, uint32_t arg1);
uint32_t fn_001A0ECC(void *arg0, void *arg1, void *arg2);
void fn_00238B34(void *arg0);
extern uint32_t g_lit_002014CC;
extern uint32_t g_lit_002014C8;
extern "C" uint32_t Auto_00201358(void* arg0, void* arg1, const void* arg2, const void* arg3, uint32_t arg4) __asm__("Auto_00201358");
extern "C" uint32_t Auto_00201358(void* arg0, void* arg1, const void* arg2, const void* arg3, uint32_t arg4) {
uint8_t local[64];
fn_002389C4(local);
uint8_t *t = (uint8_t *)fn_00232050();
uint32_t base = (t != 0) ? *(uint32_t *)(t + 12) : 0u;
uint8_t *r4obj = (uint8_t *)(uintptr_t)(base + 0x50u);
(*(void (**)(void *))(uintptr_t)*(uint32_t *)(*(uint32_t *)r4obj + 8u))(r4obj);
fn_00242D9C(local, (uint32_t)*(uint16_t *)((uint8_t *)arg0 + 0x20), 1u);
if (fn_0024310C(local, arg1) == 0) {
  (*(void (**)(void *))(uintptr_t)*(uint32_t *)(*(uint32_t *)r4obj + 12u))(r4obj);
  fn_00238B34(local);
  return 0u;
}
fn_00242D80(local, 0x1Du);
fn_002343FC(local, arg2, 4u);
fn_002343FC(local, arg3, 2u);
if (arg1 != 0) {
  fn_001E8150(arg1, arg4);
}
*(uint32_t *)(uintptr_t)(g_lit_002014CC + 0x70u) = g_lit_002014C8;
if ((*(uint8_t *)((uint8_t *)arg0 + 0x34) != 0) && (fn_004843BC(arg0, 0x10u) != 0)) {
  (*(void (**)(void *))(uintptr_t)*(uint32_t *)(*(uint32_t *)r4obj + 12u))(r4obj);
  uint32_t result = fn_001A0ECC(arg0, arg1, local);
  fn_00238B34(local);
  return result;
}
{
  uint32_t result = fn_001A0ECC(arg0, arg1, local);
  (*(void (**)(void *))(uintptr_t)*(uint32_t *)(*(uint32_t *)r4obj + 12u))(r4obj);
  fn_00238B34(local);
  return result;
}
}
