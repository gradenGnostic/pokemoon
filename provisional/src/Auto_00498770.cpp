// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001054dc(void*);
extern "C" void Auto_00498770(void* arg0, uint32_t* arg1) __asm__("Auto_00498770");
extern "C" void Auto_00498770(void* arg0, uint32_t* arg1) {
void* tmp = FUN_001054dc(arg0); arg1[0] = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(tmp) + 0x10); arg1[1] = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(tmp) + 0x14); arg1[2] = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(tmp) + 0x18);
}
