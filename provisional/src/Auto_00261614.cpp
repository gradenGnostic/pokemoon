// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* thread_pointer();
int32_t svc_0x32(int32_t);
extern "C" int32_t Auto_00261614(int32_t* arg0, uint32_t arg1, uint32_t* arg2, int32_t arg3) __asm__("Auto_00261614");
extern "C" int32_t Auto_00261614(int32_t* arg0, uint32_t arg1, uint32_t* arg2, int32_t arg3) {
uint8_t* tp = reinterpret_cast<uint8_t*>(thread_pointer()); *reinterpret_cast<uint32_t*>(tp + 0x80) = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x00261670u)); *reinterpret_cast<uint32_t*>(tp + 0x84) = static_cast<uint32_t>(arg3); uint32_t saved0 = *reinterpret_cast<uint32_t*>(tp + 0x180); uint32_t saved1 = *reinterpret_cast<uint32_t*>(tp + 0x184); uint32_t r2 = (static_cast<uint32_t>(arg3) << 14) | 2u; *reinterpret_cast<uint32_t*>(tp + 0x180) = r2; *reinterpret_cast<uint32_t*>(tp + 0x184) = arg1; int32_t handle = *arg0; int32_t r0 = svc_0x32(handle); *reinterpret_cast<uint32_t*>(tp + 0x180) = saved0; *reinterpret_cast<uint32_t*>(tp + 0x184) = saved1; if (r0 >= 0) { *arg2 = *reinterpret_cast<uint32_t*>(tp + 0x88); r0 = *reinterpret_cast<uint32_t*>(tp + 0x84); } return r0;
}
