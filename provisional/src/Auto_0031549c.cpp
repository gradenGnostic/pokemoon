// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_004b4968(uint32_t, void*);
void* FUN_00105500(uint32_t, void*);
void* FUN_00316954(void*);
extern "C" void* Auto_0031549c(void* arg0, void* arg1, uint32_t arg2) __asm__("Auto_0031549c");
extern "C" void* Auto_0031549c(void* arg0, void* arg1, uint32_t arg2) {
*reinterpret_cast<void**>(arg0) = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x00315514U)))); *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 4) = 0; *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(arg0) + 8) = static_cast<uint8_t>(arg2); *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(arg0) + 9) = 0; void** arr = reinterpret_cast<void**>(FUN_004b4968(arg2 << 2, arg1)); *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 4) = arr; if (arg2 > 0) { for (uint32_t i = 0; i < arg2; ++i) { void* obj = FUN_00105500(0x19CU, arg1); if (obj) obj = FUN_00316954(obj); arr[i] = obj; } } return arg0;
}
