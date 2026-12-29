// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00488fac;
extern uint32_t DAT_00488fb0;
extern "C" uint32_t Auto_00488f7c(uint32_t arg0, const void* arg1) __asm__("Auto_00488f7c");
extern "C" uint32_t Auto_00488f7c(uint32_t arg0, const void* arg1) {
const uint8_t* p = (const uint8_t*)arg1;
uint32_t v0 = (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
if (v0 != DAT_00488fac) return 0;
uint32_t v1 = (uint32_t)p[8] | ((uint32_t)p[9] << 8) | ((uint32_t)p[10] << 16) | ((uint32_t)p[11] << 24);
v1 = v1 + 0xFE000000u;
if (v1 <= DAT_00488fb0) return 1;
return 0;
}
