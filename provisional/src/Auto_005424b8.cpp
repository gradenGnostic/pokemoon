// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* helper_0x5424e8(uint32_t*);
void* helper_0x2feaa8(void*);
extern "C" void* Auto_005424b8(uint32_t* arg0) __asm__("Auto_005424b8");
extern "C" void* Auto_005424b8(uint32_t* arg0) {
void* p = helper_0x5424e8(arg0); if (p == 0) return 0; void* q = static_cast<uint8_t*>(p) - 8; void* fn = *static_cast<void**>(q); if (fn != 0) return reinterpret_cast<void* (*)(void*)>(fn)(q); return helper_0x2feaa8(q);
}
