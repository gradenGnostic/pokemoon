// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003e6b60() __asm__("Auto_003e6b60");
extern "C" void Auto_003e6b60() {
uint32_t g0 = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x003E6BD4));
reinterpret_cast<void (*)(uint32_t, uint32_t)>(static_cast<uintptr_t>(0x001082D0))(g0, 1u);
reinterpret_cast<void (*)(uint32_t)>(static_cast<uintptr_t>(0x00107590))(g0);
uint32_t g1 = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x003E6BD8));
reinterpret_cast<void (*)(uint32_t, uint32_t)>(static_cast<uintptr_t>(0x00279F98))(g1, 0u);
uint32_t g2 = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x003E6BDC));
reinterpret_cast<void (*)(uint32_t, uint32_t)>(static_cast<uintptr_t>(0x00279F1C))(g2, 0u);
reinterpret_cast<void (*)(uint32_t)>(static_cast<uintptr_t>(0x0027CA6C))(1u);
uint32_t a = reinterpret_cast<uint32_t (*)(void)>(static_cast<uintptr_t>(0x00107E84))();
bool doBlock = (a != 0u);
if (!doBlock) { uint32_t b = reinterpret_cast<uint32_t (*)(void)>(static_cast<uintptr_t>(0x00107C28))(); doBlock = (b != 0u); }
if (doBlock) { uint32_t g3 = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x003E6BE0)); reinterpret_cast<void (*)(uint32_t, uint32_t, uint32_t)>(static_cast<uintptr_t>(0x0027B8A0))(0u, 0u, g3); }
uint8_t* g4 = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x003E6BE4))));
*g4 = 0u;
}
