// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void helper_0056fd4c(uint8_t*, uint8_t*);
void helper_23418c(uint8_t*);
extern "C" void Auto_0056fd4c(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_0056fd4c");
extern "C" void Auto_0056fd4c(uint8_t* arg0, uint8_t* arg1) {
if (!arg1) return; uint8_t* node = arg1; while (node) { helper_0056fd4c(arg0, *reinterpret_cast<uint8_t**>(node + 0x0c)); uint8_t* nxt = *reinterpret_cast<uint8_t**>(node + 0x08); *reinterpret_cast<uint8_t**>(node + 0x0c) = *reinterpret_cast<uint8_t**>(arg0 + 0x04); helper_23418c(node + 0x14); *reinterpret_cast<uint8_t**>(arg0 + 0x04) = node; node = nxt; }
}
