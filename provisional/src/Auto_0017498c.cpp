// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* thread_pointer();
extern const uint32_t SVC_ID_0017498C;
int32_t svc_0x32(uint32_t);
extern "C" int32_t Auto_0017498c(void* arg0, int32_t arg1, uint32_t* arg2) __asm__("Auto_0017498c");
extern "C" int32_t Auto_0017498c(void* arg0, int32_t arg1, uint32_t* arg2) {
uint32_t* tp = static_cast<uint32_t*>(thread_pointer());
tp[32] = SVC_ID_0017498C;
tp[33] = static_cast<uint32_t>(arg1);
uint32_t r0 = *static_cast<uint32_t*>(arg0);
int32_t ret = svc_0x32(r0);
if (ret >= 0) {
  arg2[0] = tp[34];
  return static_cast<int32_t>(tp[33]);
}
return ret;
}
