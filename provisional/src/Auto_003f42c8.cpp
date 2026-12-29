// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003f42c8(void* arg0, void* arg1) __asm__("Auto_003f42c8");
extern "C" void Auto_003f42c8(void* arg0, void* arg1) {
uint32_t t = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(arg1) + 0x24);
uint8_t byte = *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(arg0) + 0x16c);
if (reinterpret_cast<uint32_t (*)(uint32_t)>(static_cast<uintptr_t>(0x003F4188))(t) != 0u) {
 reinterpret_cast<void (*)(uint32_t)>(static_cast<uintptr_t>(0x003F4290))(t);
} else {
 reinterpret_cast<void (*)(uint32_t, uint32_t)>(static_cast<uintptr_t>(0x003F433C))(t, byte);
}
}
