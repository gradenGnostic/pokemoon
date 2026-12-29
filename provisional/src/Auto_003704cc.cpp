// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003704cc(uint32_t arg0, uint32_t* arg1, int32_t* arg2, uint32_t arg3) __asm__("Auto_003704cc");
extern "C" void Auto_003704cc(uint32_t arg0, uint32_t* arg1, int32_t* arg2, uint32_t arg3) {
(void)arg0;
uint32_t cap = reinterpret_cast<uint32_t*>(arg2)[2];
uint32_t count = arg3;
uint32_t leftover = 0;
if (cap < arg3) { leftover = arg3 - cap; count = cap; }
{
  void** vt = *reinterpret_cast<void***>(arg2);
  reinterpret_cast<void(*)(void*)>(vt[2])(arg2);
}
{
  void** vt = *reinterpret_cast<void***>(arg2);
  reinterpret_cast<void(*)(void*)>(vt[2])(arg2);
}
{
  void** vt2 = *reinterpret_cast<void***>(arg1);
  void* buf = reinterpret_cast<void**>(arg2)[1];
  reinterpret_cast<void(*)(void*, void*, uint32_t)>(vt2[0])(arg1, buf, count);
}
if (cap <= count + 1u) {
  uint8_t* buf = reinterpret_cast<uint8_t*>(reinterpret_cast<void**>(arg2)[1]);
  int32_t idx = (int32_t)(cap - 1u);
  if (idx < 0) idx = 0;
  buf[idx] = 0;
} else {
  if ((int32_t)count < (int32_t)cap) {
    uint8_t* buf = reinterpret_cast<uint8_t*>(reinterpret_cast<void**>(arg2)[1]);
    int32_t idx = (int32_t)count;
    if (idx < 0) idx = 0;
    buf[idx] = 0;
  } else {
    void** vt = *reinterpret_cast<void***>(arg2);
    reinterpret_cast<void(*)(void*)>(vt[2])(arg2);
    uint8_t* buf = reinterpret_cast<uint8_t*>(reinterpret_cast<void**>(arg2)[1]);
    uint32_t i = 0;
    while (i <= 0x40000u && buf[i] != 0) ++i;
  }
}
if (leftover != 0) {
  void** vt = *reinterpret_cast<void***>(arg2);
  reinterpret_cast<void(*)(void*)>(vt[2])(arg2);
  void** vt2 = *reinterpret_cast<void***>(arg1);
  void* buf = reinterpret_cast<void**>(arg2)[1];
  reinterpret_cast<void(*)(void*, void*, uint32_t)>(vt2[0])(arg1, buf, leftover);
}
}
