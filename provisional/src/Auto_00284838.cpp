// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t* get_thread_pointer(void);
uint32_t svc_0x32(uint32_t, uint32_t);
extern "C" uint32_t Auto_00284838(uint32_t* arg0) __asm__("Auto_00284838");
extern "C" uint32_t Auto_00284838(uint32_t* arg0) {
uint32_t* tls = get_thread_pointer();
tls[0x20] = 0x00190000;
uint32_t result = svc_0x32(*arg0, 0x00190000);
if ((int32_t)result < 0) return result;
return tls[0x21];
}
