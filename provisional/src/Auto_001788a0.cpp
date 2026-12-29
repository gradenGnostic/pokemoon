// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t* get_thread_local_storage(void);
extern uint32_t* PTR_001788cc;
uint32_t svc_0x32(uint32_t arg0);
extern "C" uint32_t Auto_001788a0() __asm__("Auto_001788a0");
extern "C" uint32_t Auto_001788a0() {
uint32_t* tls = get_thread_local_storage();
tls[0x20] = 0x110000u;
uint32_t result = svc_0x32(*PTR_001788cc);
if ((result & 0x80000000u) == 0u) {
    result = tls[0x21];
}
return result;
}
