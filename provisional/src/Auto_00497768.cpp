// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00497768(void* arg0) __asm__("Auto_00497768");
extern "C" uint32_t Auto_00497768(void* arg0) {
void* p0 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg0) + 0x50); if (*reinterpret_cast<int8_t*>(reinterpret_cast<uint8_t*>(p0) + 9) != 0) return 1; void* p1 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg0) + 0x54); if (*reinterpret_cast<int8_t*>(reinterpret_cast<uint8_t*>(p1) + 9) != 0) return 1; return 0;
}
