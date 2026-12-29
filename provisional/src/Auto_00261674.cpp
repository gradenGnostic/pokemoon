// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* thread_pointer();
int32_t svc_0x32(int32_t);
extern "C" int32_t Auto_00261674(int32_t* arg0, uint32_t* arg1, uint16_t arg2) __asm__("Auto_00261674");
extern "C" int32_t Auto_00261674(int32_t* arg0, uint32_t* arg1, uint16_t arg2) {
uint8_t* tp = reinterpret_cast<uint8_t*>(thread_pointer()); *reinterpret_cast<uint32_t*>(tp + 0x80) = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x002616c0u)); *reinterpret_cast<uint16_t*>(tp + 0x84) = arg2; int32_t handle = *arg0; int32_t r0 = svc_0x32(handle); if (r0 >= 0) { uint32_t* src = reinterpret_cast<uint32_t*>(tp + 0x88); for (int32_t i = 0; i < 8; ++i) arg1[i] = src[i]; uint32_t* src2 = reinterpret_cast<uint32_t*>(tp + 0xa8); arg1[8] = src2[0]; arg1[9] = src2[1]; r0 = *reinterpret_cast<uint32_t*>(tp + 0x84); } return r0;
}
