// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_004983f8(void*, float, float);
void FUN_00498440(void*, void*, int32_t, int32_t, int32_t);
extern "C" void Auto_00498580(void* arg0, void* arg1, void* arg2, void* arg3) __asm__("Auto_00498580");
extern "C" void Auto_00498580(void* arg0, void* arg1, void* arg2, void* arg3) {
uint8_t* o = reinterpret_cast<uint8_t*>(arg0); float* dst = reinterpret_cast<float*>(arg1); const float* src0 = reinterpret_cast<const float*>(arg2); const float* src1 = reinterpret_cast<const float*>(arg3); *reinterpret_cast<uint32_t*>(dst) = *reinterpret_cast<const uint32_t*>(src0); *reinterpret_cast<uint32_t*>(dst + 1) = *reinterpret_cast<const uint32_t*>(src0 + 1); float x0 = src0[0]; float y0 = src0[1]; float x1 = src1[0]; float y1 = src1[1]; int32_t i0 = FUN_004983f8(arg0, x0, y0); int32_t i1 = FUN_004983f8(arg0, x1, y1); FUN_00498440(arg0, dst, i0, i1, 4); FUN_00498440(arg0, dst, i0, i1, 8); FUN_00498440(arg0, dst, i0, i1, 1); FUN_00498440(arg0, dst, i0, i1, 2);
}
