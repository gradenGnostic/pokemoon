// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* get_thread_pointer();
int32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_002847f4(uint32_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_002847f4");
extern "C" uint32_t Auto_002847f4(uint32_t* arg0, uint32_t arg1, uint32_t arg2) {
uintptr_t tp = reinterpret_cast<uintptr_t>(get_thread_pointer()); uint32_t* r4 = reinterpret_cast<uint32_t*>(tp + 0x80); r4[0] = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x284834)); r4[1] = arg2; r4[5] = arg1; r4[2] = 0x20; r4[4] = 0; int32_t r0 = svc_0x32(*arg0); if (r0 >= 0) r0 = static_cast<int32_t>(r4[1]); return static_cast<uint32_t>(r0);
}
