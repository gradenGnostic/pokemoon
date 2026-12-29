// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_0026238c(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint16_t arg3, uint16_t arg4) __asm__("Auto_0026238c");
extern "C" uint32_t Auto_0026238c(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint16_t arg3, uint16_t arg4) {
static thread_local uint8_t tls[256];
uint8_t* r4 = tls;
*reinterpret_cast<uint32_t*>(r4 + 0x80) = *reinterpret_cast<uint32_t*>(0x002623E0);
*reinterpret_cast<uint32_t*>(r4 + 0x84) = arg1;
*reinterpret_cast<uint32_t*>(r4 + 0x88) = arg2;
*reinterpret_cast<uint16_t*>(r4 + 0x8C) = arg3;
*reinterpret_cast<uint16_t*>(r4 + 0x90) = arg4;
*reinterpret_cast<uint32_t*>(r4 + 0x94) = 0u;
*reinterpret_cast<uint32_t*>(r4 + 0x98) = arg0;
uint32_t handle = *reinterpret_cast<uint32_t*>(*reinterpret_cast<uintptr_t*>(0x002623E4));
int32_t result = svc_0x32(handle);
if (result >= 0) return *reinterpret_cast<uint32_t*>(r4 + 0x84);
return static_cast<uint32_t>(result);
}
