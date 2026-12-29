// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_read_thread_local(void);
uint32_t sub_svc_0x32(uint32_t arg0);
extern "C" uint32_t Auto_0025f574(uint32_t* arg0) __asm__("Auto_0025f574");
extern "C" uint32_t Auto_0025f574(uint32_t* arg0) {
uint8_t* tls = (uint8_t*)sub_read_thread_local();
*(uint32_t*)(tls + 0x80) = 0x100000u;
uint32_t result = sub_svc_0x32(*arg0);
if ((result & 0x80000000u) == 0) {
    result = *(uint32_t*)(tls + 0x84);
}
return result;
}
