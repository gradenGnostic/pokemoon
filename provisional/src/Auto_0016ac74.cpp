// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* read_tpidruro(void);
uint32_t kernel_svc_0x32(uint32_t value);
extern uint32_t kTlsSetupValue;
extern "C" uint32_t Auto_0016ac74(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0016ac74");
extern "C" uint32_t Auto_0016ac74(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t* tls = (uint32_t*)read_tpidruro() + 0x20;
tls[0] = kTlsSetupValue;
tls[1] = arg2;
tls[2] = arg3;
uint32_t result = kernel_svc_0x32(*arg0);
if ((result & 0x80000000u) == 0) {
    return tls[1];
}
return result;
}
