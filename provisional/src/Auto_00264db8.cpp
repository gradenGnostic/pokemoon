// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int svc_0x32(int r0);
extern "C" int32_t Auto_00264db8(uint32_t* arg0, uint16_t arg1, uint32_t arg2, int32_t arg3, uint32_t* arg4) __asm__("Auto_00264db8");
extern "C" int32_t Auto_00264db8(uint32_t* arg0, uint16_t arg1, uint32_t arg2, int32_t arg3, uint32_t* arg4) {
static thread_local uint8_t ctx[0x20]; uint8_t* r4 = ctx; *reinterpret_cast<uint32_t*>(r4) = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x00264E0C)); *reinterpret_cast<uint16_t*>(r4 + 4) = static_cast<uint16_t>(arg1); uint8_t* r6 = r4 + 0xC; *reinterpret_cast<uint32_t*>(r4 + 8) = static_cast<uint32_t>(arg3); *reinterpret_cast<uint32_t*>(r6) = 0xCU | (static_cast<uint32_t>(arg3) << 4); *reinterpret_cast<uint32_t*>(r6 + 4) = static_cast<uint32_t>(arg2); int r0 = static_cast<int>(*arg0); int result = svc_0x32(r0); if (result < 0) return result; *arg4 = static_cast<uint32_t>(arg3); return *reinterpret_cast<uint32_t*>(r4 + 4);
}
