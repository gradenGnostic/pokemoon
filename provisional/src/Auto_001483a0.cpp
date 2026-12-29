// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t fn_0x148368(uint32_t*, uint32_t*, uint32_t*);
extern "C" uint32_t Auto_001483a0(uint32_t* arg0, uint32_t* arg1) __asm__("Auto_001483a0");
extern "C" uint32_t Auto_001483a0(uint32_t* arg0, uint32_t* arg1) {
uint32_t count = 0u; uint32_t cur = (uint32_t)arg0; uint32_t local = 0u; for (;;) { int32_t r0 = fn_0x148368((uint32_t*)cur, &local, &cur); if (r0 != 0) break; ++count; } *arg1 = count; return 0u;
}
