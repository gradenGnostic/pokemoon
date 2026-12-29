// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_0026255c(uint8_t arg0) __asm__("Auto_0026255c");
extern "C" uint32_t Auto_0026255c(uint8_t arg0) {
static thread_local uint8_t tls[256];
uint8_t* r4 = tls;
*reinterpret_cast<uint32_t*>(r4 + 0x80) = *reinterpret_cast<uint32_t*>(0x00262590);
*reinterpret_cast<uint8_t*>(r4 + 0x84) = static_cast<uint8_t>(arg0);
uint32_t handle = *reinterpret_cast<uint32_t*>(*reinterpret_cast<uintptr_t*>(0x00262594));
int32_t result = svc_0x32(handle);
if (result >= 0) return *reinterpret_cast<uint32_t*>(r4 + 0x84);
return static_cast<uint32_t>(result);
}
