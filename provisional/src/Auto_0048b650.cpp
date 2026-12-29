// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_0048b650(uint8_t* arg0) __asm__("Auto_0048b650");
extern "C" void* Auto_0048b650(uint8_t* arg0) {
uint16_t count = *reinterpret_cast<uint16_t*>(arg0 + 0x10); void* result = 0; if (count > 0) { uint8_t* arr = arg0 + 0x14; for (uint32_t i = 0; i < count; ++i) { if (*reinterpret_cast<uint16_t*>(arr + i * 12) == 0x5800) { uint32_t off = *reinterpret_cast<uint32_t*>(arr + i * 12 + 4); if (off != 0) result = arg0 + off; break; } } } return result;
}
