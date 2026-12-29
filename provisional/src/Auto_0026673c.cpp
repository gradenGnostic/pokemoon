// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t svc_0x32(uint32_t);
extern "C" int32_t Auto_0026673c(uint32_t* arg0, uint16_t arg1, uint32_t arg2, int32_t arg3, uint32_t* arg4) __asm__("Auto_0026673c");
extern "C" int32_t Auto_0026673c(uint32_t* arg0, uint16_t arg1, uint32_t arg2, int32_t arg3, uint32_t* arg4) {
static thread_local uint8_t tls[256];
uint8_t* r4 = tls;
*reinterpret_cast<uint32_t*>(r4 + 0x80) = *reinterpret_cast<uint32_t*>(0x00266790);
*reinterpret_cast<uint16_t*>(r4 + 0x84) = arg1;
*reinterpret_cast<int32_t*>(r4 + 0x88) = arg3;
*reinterpret_cast<uint32_t*>(r4 + 0x8C) = 0xCu | (static_cast<uint32_t>(arg3) << 4);
*reinterpret_cast<uint32_t*>(r4 + 0x90) = arg2;
uint32_t handle = *arg0;
int32_t result = svc_0x32(handle);
if (result >= 0) {
*arg4 = static_cast<uint32_t>(arg3);
return *reinterpret_cast<uint32_t*>(r4 + 0x84);
}
return static_cast<uint32_t>(result);
}
