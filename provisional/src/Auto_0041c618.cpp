// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_0041c6c0;
extern void* DAT_0041c6b8;
extern void* DAT_0041c6bc;
extern void* DAT_0041c6c4;
extern void* DAT_0041c6c8;
extern "C" void* Auto_0041c618(void* arg0) __asm__("Auto_0041c618");
extern "C" void* Auto_0041c618(void* arg0) {
void* g1 = DAT_0041c6c0; void* r0 = *reinterpret_cast<void**>(DAT_0041c6b8); void* r1 = *reinterpret_cast<void**>(DAT_0041c6bc); void* chosen = 0; if (r0 != 0 || r1 != 0) { chosen = (r0 != 0) ? r0 : r1; } *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0)) = g1; *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 4) = 0; *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 4) = chosen; void* g3 = DAT_0041c6c8; *reinterpret_cast<void**>(DAT_0041c6b8) = 0; *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0)) = g3; *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 8) = static_cast<uint8_t*>(g3) + 0x18; *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 0xc) = 0; *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 0x10) = 0; *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 0x14) = 0; *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 0x24) = 0; *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 0x28) = 0; *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 0x2c) = 0; *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 0x18) = 0; *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 0x1c) = 0; *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 0x20) = 0; return arg0;
}
