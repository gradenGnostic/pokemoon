// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003d261c(int32_t arg0, int32_t arg1) __asm__("Auto_003d261c");
extern "C" void Auto_003d261c(int32_t arg0, int32_t arg1) {
uintptr_t r4 = *reinterpret_cast<const uintptr_t*>(static_cast<uintptr_t>(0x003D2690));
void** slot = reinterpret_cast<void**>(r4 + 0x18);
if (*slot == 0) {
 void* p = reinterpret_cast<void* (*)(uint32_t, void*)>(static_cast<uintptr_t>(0x00105500))(0x34u, reinterpret_cast<void* (*)(uint32_t, int32_t)>(static_cast<uintptr_t>(0x00107374))(0xbu, arg1));
 if (p != 0) {
  uint32_t* q = static_cast<uint32_t*>(p);
  q[0]=0u; q[1]=1u; q[2]=0u; q[3]=0u; q[4]=0u; q[5]=0u; q[6]=0u; q[7]=0u; q[8]=0u; q[9]=0u; q[10]=0u;
  *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(p) + 0x2c) = 0u;
  q[12]=0u;
 }
 *slot = p;
}
}
