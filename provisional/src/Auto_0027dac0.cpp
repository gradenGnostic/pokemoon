// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* get_thread_pointer();
extern "C" uint32_t svc_0x32();
extern "C" int32_t Auto_0027dac0(uint32_t* arg0, uint16_t arg1, uint16_t arg2) __asm__("Auto_0027dac0");
extern "C" int32_t Auto_0027dac0(uint32_t* arg0, uint16_t arg1, uint16_t arg2) {
uint8_t* tls = (uint8_t*)get_thread_pointer();
uint8_t* p = tls + 0x80;
*(uint32_t*)p = *(const uint32_t*)(const void*)(uintptr_t)0x0027DB0C;
*(uint16_t*)(p + 4) = arg1;
*(uint16_t*)(p + 8) = arg2;
uint32_t* g = (uint32_t*)(uintptr_t)*(const uint32_t*)(const void*)(uintptr_t)0x0027DB10;
uint32_t h = *g;
(void)h;
uint32_t r = svc_0x32();
if ((int32_t)r < 0) return (int32_t)r;
*arg0 = *(uint32_t*)(p + 8);
return *(int32_t*)(p + 4);
}
