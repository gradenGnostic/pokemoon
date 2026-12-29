// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003efd78(void* arg0) __asm__("Auto_003efd78");
extern "C" void Auto_003efd78(void* arg0) {
void* r7 = reinterpret_cast<void* (*)(void*)>(static_cast<uintptr_t>(0x003577A8))(arg0);
int32_t count = *reinterpret_cast<int32_t*>(static_cast<uint8_t*>(arg0) + 0x2c);
uint32_t r8 = 0u;
if (count > 0) r8 = 1u;
int32_t i = 0;
while (i < count) {
 reinterpret_cast<uint32_t (*)(void)>(static_cast<uintptr_t>(0x001048B4))();
 uint32_t b = reinterpret_cast<uint32_t (*)(void)>(static_cast<uintptr_t>(0x004A3220))();
 uint8_t* base = static_cast<uint8_t*>(arg0);
 uint32_t src = *reinterpret_cast<uint32_t*>(base + 0x30 + (i << 2));
 uint32_t c = *reinterpret_cast<uint32_t*>(base + 0x5c);
 uint32_t res = reinterpret_cast<uint32_t (*)(void*, uint32_t, uint32_t, uint32_t, uint32_t)>(static_cast<uintptr_t>(0x00344740))(r7, b, src, c, r8);
 *reinterpret_cast<uint32_t*>(base + 0x04 + (i << 2)) = res;
 void* p = *reinterpret_cast<void**>(base + 0x58);
 reinterpret_cast<void (*)(void*)>(static_cast<uintptr_t>(0x0035F1B4))(p);
 count = *reinterpret_cast<int32_t*>(base + 0x2c);
 ++i;
}
}
