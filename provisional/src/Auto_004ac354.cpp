// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_004ac354(void* arg0, void* arg1) __asm__("Auto_004ac354");
extern "C" uint32_t Auto_004ac354(void* arg0, void* arg1) {
uint8_t* r4 = static_cast<uint8_t*>(arg0) - 0x80; void* obj = *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 0x38); float s0 = *reinterpret_cast<float*>(r4 + 0xa0); uint32_t r5 = *reinterpret_cast<uint32_t*>(r4 + 0x9c); int32_t conv = static_cast<int32_t>(s0); uint32_t r1 = *reinterpret_cast<uint32_t*>(r4 + 0x90); void** vt = *reinterpret_cast<void***>(obj); void* ip = vt[7]; int32_t r3 = conv + static_cast<int32_t>(r5); typedef void (*m_t)(void*, uint32_t, void*, int32_t); reinterpret_cast<m_t>(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(ip)))(obj, r1, arg1, r3); r4[0x12f] = 0; return 2;
}
