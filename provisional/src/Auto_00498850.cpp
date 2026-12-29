// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00478e0c(void*, void*);
extern "C" uint32_t Auto_00498850(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00498850");
extern "C" uint32_t Auto_00498850(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t slot = 0; FUN_00478e0c(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg0) + 4), &slot); uint8_t b = static_cast<uint8_t>(slot); if (b == 2) return 2; if (b == 0) return 0; return 1;
}
