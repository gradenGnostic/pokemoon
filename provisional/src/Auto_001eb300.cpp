// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t fn_0x543010(void*);
void fn_0x2302d8(void*);
extern "C" void Auto_001eb300(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001eb300");
extern "C" void Auto_001eb300(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t* r6 = arg0; *(r6) = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x001EB358)); uint32_t* r4 = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x001EB35C)))); uint8_t* C = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x001EB360)))); if (*C != 0) { uint32_t* D = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x001EB364)))); uint32_t idx = fn_0x543010(reinterpret_cast<void*>(*D)); if (idx == 0) { reinterpret_cast<uint8_t*>(r4)[0xc] = 0; } else { uint8_t* r1 = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(r4) + 8))); r1[idx] = 0; } } else { reinterpret_cast<uint8_t*>(r4)[0xc] = 0; } fn_0x2302d8(r6);
}
