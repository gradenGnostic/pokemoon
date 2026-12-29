// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* get_thread_pointer();
int32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_002874fc(uint32_t arg0) __asm__("Auto_002874fc");
extern "C" uint32_t Auto_002874fc(uint32_t arg0) {
uintptr_t tp = reinterpret_cast<uintptr_t>(get_thread_pointer()); uint32_t* r5 = reinterpret_cast<uint32_t*>(tp + 0x80); r5[0] = 0x80000u; uintptr_t tp2 = reinterpret_cast<uintptr_t>(get_thread_pointer()); uint32_t* r4 = reinterpret_cast<uint32_t*>(tp2 + 0x180); uint32_t r6 = r4[0]; uint32_t r7 = r4[1]; r4[1] = arg0; uint32_t r1 = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x287544)); r4[0] = r1; uint32_t gptr = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x287548)); int32_t res = svc_0x32(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(gptr))); r4[0] = r6; r4[1] = r7; if (res >= 0) res = static_cast<int32_t>(r5[1]); return static_cast<uint32_t>(res);
}
