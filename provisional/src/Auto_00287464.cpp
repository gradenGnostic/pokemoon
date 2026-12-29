// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_0028749c;
extern uint32_t svc_0x32(uint32_t);
extern "C" int32_t Auto_00287464(uint8_t* arg0) __asm__("Auto_00287464");
extern "C" int32_t Auto_00287464(uint8_t* arg0) {
thread_local uint8_t tls[256]; *reinterpret_cast<uint32_t*>(tls + 0x80) = 0x10000u; uint32_t status = svc_0x32(g_0028749c); if (status & 0x80000000u) { return (int32_t)status; } arg0[0] = tls[0x88]; return *reinterpret_cast<int32_t*>(tls + 0x84);
}
