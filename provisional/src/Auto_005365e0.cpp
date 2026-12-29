// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t sub_0145B28(uint32_t arg0, uint32_t *arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6);
int32_t sub_0534824(uint8_t *arg0, uint32_t arg1, uint32_t arg2);
int32_t sub_0533BB4(uint8_t *arg0, uint32_t arg1);
void sub_0534278(void);
extern "C" void Auto_005365e0(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t* arg5) __asm__("Auto_005365e0");
extern "C" void Auto_005365e0(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t* arg5) {
uint8_t *s = (uint8_t *)(uintptr_t)*(uint32_t *)(arg0 + 0x30);
uint32_t local = 0;
arg5[0] = 0xFFFFFFFFu;
if ((*(uint32_t *)(s + 8) & 0x40000u) == 0) {
  return;
}
for (;;) {
  if (*(uint32_t *)(s + 0xC) != 0) {
    uint32_t mode = ((*(uint32_t *)(s + 8) & 1u) != 0) ? 1u : 0u;
    int32_t r = sub_0145B28(*(uint32_t *)(s + 4), &local, arg3, arg4, arg1, arg2, mode);
    if (r != 0) {
      sub_0534278();
      return;
    }
    if (local != 0) {
      arg5[0] = 0;
    }
    return;
  }
  if (sub_0534824(arg0, *(uint32_t *)(s + 4), *(uint32_t *)(s + 0x18)) != 0) {
    return;
  }
  if (sub_0533BB4(arg0, *(uint32_t *)(s + 4)) == 0) {
    *(uint32_t *)(s + 0xC) = 1;
    continue;
  }
  return;
}
}
