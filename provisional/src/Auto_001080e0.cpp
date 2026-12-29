// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* get_thread_pointer(void);
uint32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_001080e0(uint32_t arg0, uint32_t arg1) __asm__("Auto_001080e0");
extern "C" uint32_t Auto_001080e0(uint32_t arg0, uint32_t arg1) {
uintptr_t tls = (uintptr_t)get_thread_pointer();
*(uint32_t*)(tls + 0x80) = *(uint32_t*)(uintptr_t)0x00108110;
*(uint32_t*)(tls + 0x84) = arg0;
*(uint32_t*)(tls + 0x88) = arg1;
uint32_t bptr = *(uint32_t*)(uintptr_t)0x00108114;
uint32_t r0 = svc_0x32(*(uint32_t*)(uintptr_t)bptr);
if ((r0 & 0x80000000) == 0) r0 = *(uint32_t*)(tls + 0x84);
return r0;
}
