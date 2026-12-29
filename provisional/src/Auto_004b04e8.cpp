// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_004b04e8(void* arg0) __asm__("Auto_004b04e8");
extern "C" uint32_t Auto_004b04e8(void* arg0) {
uint8_t* r4 = reinterpret_cast<uint8_t*>(arg0) - 0x18; void* obj = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg0) + 8); if (obj) { void* vtable = *reinterpret_cast<void**>(obj); void* method = *reinterpret_cast<void**>(vtable); reinterpret_cast<void (*)(void*)>(method)(obj); } r4[0x10] = 1; return 1;
}
