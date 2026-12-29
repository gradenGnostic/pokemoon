// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* g_0025ACE0;
void FUN_00108d58(uint32_t*);
void FUN_00107590(void*);
void FUN_00107750(uint32_t);
uint32_t svc_0x24(uint32_t, uint32_t, uint32_t);
uint32_t svc_0x23(uint32_t);
void dmb();
extern "C" void Auto_0025ac00(void* arg0) __asm__("Auto_0025ac00");
extern "C" void Auto_0025ac00(void* arg0) {
uint8_t* p = reinterpret_cast<uint8_t*>(arg0);
if (p[0x0e] != 0) {
  p[0x0f] = 0;
  uint32_t h = *reinterpret_cast<uint32_t*>(p + 0x18);
  uint32_t ret = svc_0x24(h, 0xFFFFFFFFu, 0xFFFFFFFFu);
  if ((ret & 0x80000000u) != 0) {
    FUN_00107750(ret);
  }
  uint32_t* hp = reinterpret_cast<uint32_t*>(p + 0x18);
  p[0x1c] = 1;
  FUN_00108d58(hp);
  if (*hp != 0) {
    svc_0x23(*hp);
    *hp = 0;
  }
  p[0x0e] = 0;
  dmb();
  FUN_00107590(p + 0x48);
}
if (p[0x0c] != 0) {
  p[0x0d] = 0;
  uint32_t h2 = *reinterpret_cast<uint32_t*>(p + 0x10);
  uint32_t ret2 = svc_0x24(h2, 0xFFFFFFFFu, 0xFFFFFFFFu);
  if ((ret2 & 0x80000000u) != 0) {
    FUN_00107750(ret2);
  }
  uint32_t* hp2 = reinterpret_cast<uint32_t*>(p + 0x10);
  p[0x14] = 1;
  FUN_00108d58(hp2);
  if (*hp2 != 0) {
    svc_0x23(*hp2);
    *hp2 = 0;
  }
  *reinterpret_cast<uint32_t*>(p + 0x20) = 0;
  *reinterpret_cast<uint32_t*>(p + 0x28) = 0;
  p[0x30] = 0;
  *reinterpret_cast<int32_t*>(p + 0x3c) = -1;
  *g_0025ACE0 = 1;
  p[0x0c] = 0;
}
}
