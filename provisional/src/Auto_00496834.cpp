// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00496834(void* arg0) __asm__("Auto_00496834");
extern "C" uint32_t Auto_00496834(void* arg0) {
uint8_t* o = reinterpret_cast<uint8_t*>(arg0); void* vt = *reinterpret_cast<void**>(o); void* fn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt) + 0x24); int32_t ok = reinterpret_cast<int32_t(*)(void*)>(fn)(arg0); if (!ok) return 0; uint8_t v = *reinterpret_cast<uint8_t*>(o + 0x24); if (v == 0) return 1; if (v == 1 || v == 2) return 0; return 0;
}
