// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t svc_0x24(uint32_t, uint32_t, uint32_t, uint32_t);
void FUN_00107750(int32_t);
extern "C" int32_t Auto_00371c98(void* arg0, uint32_t arg1) __asm__("Auto_00371c98");
extern "C" int32_t Auto_00371c98(void* arg0, uint32_t arg1) {
int32_t state = *(int32_t*)((uint8_t*)arg0 + 0x74);
if (state != 0 && state != 4) {
  void* r5 = *(void**)((uint8_t*)arg0 + 0x78);
  uint32_t h = *(uint32_t*)r5;
  int32_t rc = svc_0x24(h, arg1, 0xFFFFFFFFu, 0xFFFFFFFFu);
  if (rc < 0) FUN_00107750(rc);
  *(uint8_t*)((uint8_t*)r5 + 4) = 1;
  *(int32_t*)((uint8_t*)arg0 + 0x74) = 4;
}
return *(int32_t*)((uint8_t*)arg0 + 0x74);
}
