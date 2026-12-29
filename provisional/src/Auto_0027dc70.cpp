// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* get_thread_pointer();
extern "C" uint32_t svc_0x32();
extern "C" int32_t Auto_0027dc70(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint8_t arg3, uint32_t arg4, uint16_t arg5) __asm__("Auto_0027dc70");
extern "C" int32_t Auto_0027dc70(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint8_t arg3, uint32_t arg4, uint16_t arg5) {
uint8_t* tls = (uint8_t*)get_thread_pointer();
uint8_t* p = tls + 0x80;
*(uint32_t*)p = *(const uint32_t*)(const void*)(uintptr_t)0x0027DCD0;
*(uint32_t*)(p + 4) = arg2;
*(uint8_t*)(p + 8) = arg3;
*(uint32_t*)(p + 0xc) = arg4;
*(uint16_t*)(p + 0x10) = arg5;
*(uint32_t*)(p + 0x14) = 0;
*(uint32_t*)(p + 0x18) = arg1;
uint32_t* g = (uint32_t*)(uintptr_t)*(const uint32_t*)(const void*)(uintptr_t)0x0027DCD4;
uint32_t h = *g;
(void)h;
uint32_t r = svc_0x32();
if ((int32_t)r < 0) return (int32_t)r;
*arg0 = *(uint32_t*)(p + 0xc);
return *(int32_t*)(p + 4);
}
