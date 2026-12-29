// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0047555c(void*, void*);
extern "C" uint32_t Auto_00496890(void* arg0) __asm__("Auto_00496890");
extern "C" uint32_t Auto_00496890(void* arg0) {
uint8_t* o = reinterpret_cast<uint8_t*>(arg0); void* vt = *reinterpret_cast<void**>(o); void* fn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt) + 0x24); int32_t ok = reinterpret_cast<int32_t(*)(void*)>(fn)(arg0); if (!ok) return 0; uint32_t spv[2] = {0, 0}; int32_t res = FUN_0047555c(o + 0xc, spv); if (res >= 0) return spv[0]; return 0;
}
