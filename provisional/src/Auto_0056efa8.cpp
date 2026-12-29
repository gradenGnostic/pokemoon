// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void helper_0056efa8(uint8_t*, uint8_t*);
extern "C" void Auto_0056efa8(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_0056efa8");
extern "C" void Auto_0056efa8(uint8_t* arg0, uint8_t* arg1) {
if (!arg1) return; uint8_t* node = arg1; while (node) { helper_0056efa8(arg0, *reinterpret_cast<uint8_t**>(node + 0x0c)); uint8_t* nxt = *reinterpret_cast<uint8_t**>(node + 0x08); *reinterpret_cast<uint8_t**>(node + 0x0c) = *reinterpret_cast<uint8_t**>(arg0 + 0x04); *reinterpret_cast<uint8_t**>(arg0 + 0x04) = node; node = nxt; }
}
