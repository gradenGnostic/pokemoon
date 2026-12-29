// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int svc_0x32(int r0);
extern "C" int32_t Auto_00264d0c(uint32_t* arg0, uint32_t arg1, int32_t arg2, uint8_t arg3, uint8_t* arg4, uint8_t arg5) __asm__("Auto_00264d0c");
extern "C" int32_t Auto_00264d0c(uint32_t* arg0, uint32_t arg1, int32_t arg2, uint8_t arg3, uint8_t* arg4, uint8_t arg5) {
static thread_local uint8_t ctx[0x20]; uint8_t* r4 = ctx; *reinterpret_cast<uint32_t*>(r4) = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x00264D68)); *reinterpret_cast<uint32_t*>(r4 + 4) = static_cast<uint32_t>(arg2); *reinterpret_cast<uint8_t*>(r4 + 8) = static_cast<uint8_t>(arg3); *reinterpret_cast<uint8_t*>(r4 + 0xC) = static_cast<uint8_t>(arg5); uint32_t combined = 0xAU | (static_cast<uint32_t>(arg2) << 4); *reinterpret_cast<uint32_t*>(r4 + 0x14) = static_cast<uint32_t>(arg1); *reinterpret_cast<uint32_t*>(r4 + 0x10) = combined; int r0 = static_cast<int>(*arg0); int result = svc_0x32(r0); if (result < 0) return result; *arg4 = *reinterpret_cast<uint8_t*>(r4 + 8); return *reinterpret_cast<uint32_t*>(r4 + 4);
}
