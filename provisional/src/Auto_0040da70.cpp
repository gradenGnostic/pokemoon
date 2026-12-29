// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_3a261c(uint32_t*);
extern "C" void* Auto_0040da70(uint32_t* arg0) __asm__("Auto_0040da70");
extern "C" void* Auto_0040da70(uint32_t* arg0) {
uint32_t* vt = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(arg0[0])); int32_t r0 = reinterpret_cast<int32_t(*)(uint32_t*)>(static_cast<uintptr_t>(vt[6]))(arg0); if (r0 != 0) { int32_t r1 = reinterpret_cast<int32_t(*)(uint32_t*)>(static_cast<uintptr_t>(vt[5]))(arg0); if (r1 >= 0) { uint8_t* p = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(arg0[69])); p[0xec] = static_cast<uint8_t>(r1 & 0xff); } } else { uint8_t flag = (reinterpret_cast<uint8_t*>(arg0))[0x118]; if (flag != 0) { sub_3a261c(arg0); } } return reinterpret_cast<void*>(static_cast<uintptr_t>(arg0[69]));
}
