// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_004853fc(void* arg0, uint8_t* arg1) __asm__("Auto_004853fc");
extern "C" void* Auto_004853fc(void* arg0, uint8_t* arg1) {
uint8_t* self = static_cast<uint8_t*>(arg0); uint8_t* sentinel = self + 4; void* node = *reinterpret_cast<void**>(sentinel); while (node != sentinel) { const uint8_t* lhs = static_cast<const uint8_t*>(arg1); const uint8_t* rhs = static_cast<const uint8_t*>(node) + 8; uint32_t i = 0; bool mismatch = false; for (; i < 0x80; ++i) { if (lhs[i] != rhs[i]) { mismatch = true; break; } if (lhs[i] == 0) break; } if (!mismatch) return static_cast<uint8_t*>(node) + 0x88; node = *reinterpret_cast<void**>(node); } return nullptr;
}
