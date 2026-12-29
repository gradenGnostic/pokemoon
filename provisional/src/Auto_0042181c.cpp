// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003a9924(void*, int32_t);
void* FUN_00107374(int32_t);
void* FUN_00105500(uint32_t, void*);
void* FUN_00317db8(void*, void*);
void* FUN_00358174(void*, int32_t, uint32_t, uint32_t, uint32_t, uint32_t);
void FUN_00421624(void*, uint32_t);
extern "C" void Auto_0042181c(void* arg0) __asm__("Auto_0042181c");
extern "C" void Auto_0042181c(void* arg0) {
FUN_003a9924(*reinterpret_cast<void**>(static_cast<uintptr_t>(0x004218B4)), 10); void* v0 = FUN_00107374(11); void* p1 = FUN_00105500(16u, v0); if (p1 != 0) p1 = FUN_00317db8(p1, v0); *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg0) + 0x38) = p1; void* p2 = FUN_00105500(16u, v0); if (p2 != 0) p2 = FUN_00317db8(p2, v0); *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg0) + 0x3c) = p2; *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg0) + 0x24) = FUN_00358174(v0, -2, 0x80000u, 0u, 0u, 0u); FUN_00421624(arg0, 0u); *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg0) + 0x08) = 0;
}
