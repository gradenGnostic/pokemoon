// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t platform_svc_wait_synchronization1(uint32_t handle, int64_t timeout_ns);
extern "C" int32_t Auto_0010f09c(uint32_t arg0, int64_t arg1) __asm__("_ZN2nn3svc20WaitSynchronization1ENS_6HandleEx");
extern "C" int32_t Auto_0010f09c(uint32_t arg0, int64_t arg1) {
return platform_svc_wait_synchronization1(arg0, arg1);
}
