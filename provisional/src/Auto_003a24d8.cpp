// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003a24d8(void* arg0) __asm__("Auto_003a24d8");
extern "C" void Auto_003a24d8(void* arg0) {
void* p = *reinterpret_cast<void**>((uint8_t*)arg0 + 0x114);
*reinterpret_cast<uint8_t*>((uint8_t*)p + 0xEC) = 0;
void* vt = *reinterpret_cast<void**>(arg0);
void* fn = *reinterpret_cast<void**>((uint8_t*)vt + 0x2C);
reinterpret_cast<void(*)(void*, uint32_t)>(fn)(arg0, 0);
*reinterpret_cast<uint8_t*>((uint8_t*)arg0 + 0x04) = 0;
}
