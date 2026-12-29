// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* get_thread_pointer();
extern "C" uint32_t svc_0x32();
extern "C" uint32_t Auto_0027df84(uint8_t arg0, uint32_t arg1, uint16_t arg2, uint16_t arg3) __asm__("Auto_0027df84");
extern "C" uint32_t Auto_0027df84(uint8_t arg0, uint32_t arg1, uint16_t arg2, uint16_t arg3) {
uint8_t* tls = (uint8_t*)get_thread_pointer();
uint8_t* p = tls + 0x80;
*(uint32_t*)p = *(const uint32_t*)(const void*)(uintptr_t)0x0027DFD0;
*(uint8_t*)(p + 4) = arg0;
*(uint32_t*)(p + 8) = arg1;
*(uint16_t*)(p + 0xc) = arg2;
*(uint16_t*)(p + 0x10) = arg3;
uint32_t* g = (uint32_t*)(uintptr_t)*(const uint32_t*)(const void*)(uintptr_t)0x0027DFD4;
uint32_t h = *g;
(void)h;
uint32_t r = svc_0x32();
if ((int32_t)r < 0) return r;
return *(uint32_t*)(p + 4);
}
