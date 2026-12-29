// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00105034(void*, uint32_t);
int32_t FUN_0025f3cc(uint32_t);
uint32_t FUN_0016b794();
int32_t FUN_0016ae94(void*, void*);
void FUN_00105b38();
extern "C" void Auto_001675c4() __asm__("Auto_001675c4");
extern "C" void Auto_001675c4() {
uint8_t* g1 = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x00167650)))); *g1 = 1; void* g2 = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x00167654)))); uint32_t r4 = 0x209u; int32_t status = FUN_00105034(g2, r4); if (status < 0) FUN_00105b38(); status = FUN_0025f3cc(r4); if (status < 0) FUN_00105b38(); uint32_t r0 = FUN_0016b794(); uint32_t sp[2] = { r0, 0u }; status = FUN_0016ae94(sp, sp + 1); if (status < 0) FUN_00105b38(); uint8_t b = *reinterpret_cast<uint8_t*>(sp + 1); if (b == 0) { void* g3 = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x00167658)))); FUN_00105b38(); }
}
