// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* get_thread_pointer();
extern "C" uint32_t svc_0x32();
extern "C" uint32_t Auto_0027c5ac(uint32_t arg0, int32_t arg1, uint32_t arg2) __asm__("Auto_0027c5ac");
extern "C" uint32_t Auto_0027c5ac(uint32_t arg0, int32_t arg1, uint32_t arg2) {
uint8_t* tls = (uint8_t*)get_thread_pointer();
uint8_t* p = tls + 0x80;
*(uint32_t*)p = *(const uint32_t*)(const void*)(uintptr_t)0x0027C5F8;
*(uint32_t*)(p + 0xc) = arg2;
*(uint32_t*)(p + 4) = (uint32_t)arg1;
*(uint32_t*)(p + 8) = 0;
*(uint32_t*)(p + 0x14) = arg0;
*(uint32_t*)(p + 0x10) = ((uint32_t)arg1 << 14) | 2u;
uint32_t* g = (uint32_t*)(uintptr_t)*(const uint32_t*)(const void*)(uintptr_t)0x0027C5FC;
uint32_t h = *g;
(void)h;
uint32_t r = svc_0x32();
if ((int32_t)r < 0) return r;
return *(uint32_t*)(p + 4);
}
