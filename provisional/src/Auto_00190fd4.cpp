// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001794d4(void*, uint32_t);
extern "C" void* Auto_00190fd4(void* arg0) __asm__("Auto_00190fd4");
extern "C" void* Auto_00190fd4(void* arg0) {
uint8_t* r4 = (uint8_t*)arg0;
uint32_t r0 = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x00191028));
uint32_t r5 = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x00191030));
uint32_t r1 = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x0019102C));
*reinterpret_cast<uint32_t*>(r4 + 0) = r0;
*reinterpret_cast<uint32_t*>(r4 + 4) = r5;
FUN_001794d4(reinterpret_cast<void*>(r4 + 8), r1);
*reinterpret_cast<uint16_t*>(r4 + 0xC) = 0;
r1 = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x0019102C));
*reinterpret_cast<uint32_t*>(r4 + 0x10) = r5;
FUN_001794d4(reinterpret_cast<void*>(r4 + 0x14), r1);
*reinterpret_cast<uint16_t*>(r4 + 0x18) = 0;
*reinterpret_cast<uint8_t*>(r4 + 0x1A) = 0;
*reinterpret_cast<uint8_t*>(r4 + 0x1B) = 0;
*reinterpret_cast<uint32_t*>(r4 + 0x1C) = 0;
*reinterpret_cast<uint8_t*>(r4 + 0x20) = 0;
return arg0;
}
