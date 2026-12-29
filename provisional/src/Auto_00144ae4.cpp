// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00144ae4(void* arg0) __asm__("Auto_00144ae4");
extern "C" uint32_t Auto_00144ae4(void* arg0) {
if (arg0 == 0) return *reinterpret_cast<uint32_t*>(0x00144B10);
void* v1 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg0) + 4);
if (v1 == 0) return *reinterpret_cast<uint32_t*>(0x00144B14);
void* v2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(v1) + 0x10);
void* fn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(v2) + 8);
return reinterpret_cast<uint32_t (*)(void*)>(fn)(arg0);
}
