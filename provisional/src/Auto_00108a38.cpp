// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint64_t svc_0x3c(uint32_t, uint32_t, uint32_t);
extern "C" uint64_t Auto_00108a38(uint32_t arg0, uint32_t arg1) __asm__("Auto_00108a38");
extern "C" uint64_t Auto_00108a38(uint32_t arg0, uint32_t arg1) {
return svc_0x3c(3, arg0, arg1);
}
