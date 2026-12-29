// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0040c394(void*);
void FUN_svc_0x23(void*);
void FUN_00287408(void);
int32_t FUN_002879b4(void);
extern "C" int32_t Auto_0040c4c8(void* arg0) __asm__("Auto_0040c4c8");
extern "C" int32_t Auto_0040c4c8(void* arg0) {
uint8_t* o = (uint8_t*)arg0;
int32_t ret = 0;
if (*(uint8_t*)(o + 4)) {
  FUN_0040c394(o);
  void** p = (void**)(o + 8);
  if (*p) { FUN_svc_0x23(*p); *p = 0; }
  if (*(void**)(o + 0x18)) {
    void* x = *(void**)(o + 0x18);
    void** vt = *(void***)x;
    ((void(*)(void*))vt[1])(x);
    *(void**)(o + 0x18) = 0;
  }
  *(uint32_t*)(o + 0x1c) = 0;
  *(uint32_t*)(o + 0x20) = 0;
  void** p2 = (void**)(o + 8);
  if (*p2) { FUN_svc_0x23(*p2); *p2 = 0; }
  FUN_00287408();
  ret = FUN_002879b4();
  if (ret == 0) *(uint8_t*)(o + 4) = 0;
}
return ret;
}
