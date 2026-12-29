// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_002ada8c(void*, uint32_t, uint32_t);
extern "C" uint32_t Auto_002ab2f8(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_002ab2f8");
extern "C" uint32_t Auto_002ab2f8(void* arg0, uint32_t arg1, uint32_t arg2) {
return FUN_002ada8c(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(arg0) + 0x53c), arg1, arg2);
}
