// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* get_thread_pointer();
int32_t svc_0x32(uint32_t);
extern "C" int32_t Auto_002875fc(uint32_t* arg0, uint32_t arg1) __asm__("Auto_002875fc");
extern "C" int32_t Auto_002875fc(uint32_t* arg0, uint32_t arg1) {
uintptr_t tp = reinterpret_cast<uintptr_t>(get_thread_pointer()); uint32_t* r4 = reinterpret_cast<uint32_t*>(tp + 0x80); uint32_t r0 = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x287638)); r4[0] = r0; r4[1] = arg1; uint32_t gptr = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x28763C)); int32_t res = svc_0x32(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(gptr))); if (res >= 0) { arg0[0] = r4[2]; res = static_cast<int32_t>(r4[1]); } return res;
}
