// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0043b2f8;
void FUN_002fe954(void*, uint32_t);
extern "C" void Auto_0043b294(void* arg0) __asm__("Auto_0043b294");
extern "C" void Auto_0043b294(void* arg0) {
void* first = *reinterpret_cast<void**>(arg0);
void* fn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(first) + 0xc);
uint32_t ret = reinterpret_cast<uint32_t (*)(void*)>(fn)(arg0);
FUN_002fe954(reinterpret_cast<uint8_t*>(arg0) + 4, ret);
*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg0) + 0x1c) = static_cast<uint32_t>(-1);
for (uint32_t i = 0; i < 0x32; ++i) {
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(arg0) + i * 2 + 0x28) = static_cast<uint16_t>(DAT_0043b2f8);
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(arg0) + i * 2 + 0x8c) = static_cast<uint16_t>(DAT_0043b2f8);
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(arg0) + i * 2 + 0xf0) = static_cast<uint16_t>(DAT_0043b2f8);
    reinterpret_cast<uint8_t*>(arg0)[i + 0x158] = 0;
    reinterpret_cast<uint8_t*>(arg0)[i + 0x18a] = 0;
}
}
