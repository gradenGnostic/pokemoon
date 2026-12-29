// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_004a2598(void* arg0, void* arg1, void* arg2) __asm__("Auto_004a2598");
extern "C" int32_t Auto_004a2598(void* arg0, void* arg1, void* arg2) {
if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg1) + 4) != *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg2) + 4)) return 0; void* vtable = *reinterpret_cast<void**>(arg1); void* method = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable) + 0x14); return reinterpret_cast<int32_t (*)(void*, void*)>(method)(arg1, arg2);
}
