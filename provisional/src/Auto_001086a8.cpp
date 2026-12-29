// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* get_thread_pointer(void);
uint32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_001086a8(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, int32_t arg4, uint32_t arg5) __asm__("Auto_001086a8");
extern "C" uint32_t Auto_001086a8(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, int32_t arg4, uint32_t arg5) {
uintptr_t tls = (uintptr_t)get_thread_pointer();
uint32_t a4 = (uint32_t)arg4;
uint32_t a5 = arg5;
*(uint32_t*)(tls + 0x80) = *(uint32_t*)(uintptr_t)0x001086F8;
*(uint32_t*)(tls + 0x84) = arg0;
*(uint32_t*)(tls + 0x88) = arg1;
*(uint32_t*)(tls + 0x8C) = arg2;
*(uint32_t*)(tls + 0x90) = a4;
*(uint32_t*)(tls + 0x94) = 0;
*(uint32_t*)(tls + 0x98) = a5;
uint32_t r0v = (a4 << 14) | 2;
*(uint32_t*)(tls + 0x9C) = r0v;
*(uint32_t*)(tls + 0xA0) = arg3;
uint32_t bptr = *(uint32_t*)(uintptr_t)0x001086FC;
uint32_t r0 = svc_0x32(*(uint32_t*)(uintptr_t)bptr);
if ((r0 & 0x80000000) == 0) r0 = *(uint32_t*)(tls + 0x84);
return r0;
}
