// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_002c84c4(void* arg0, uint32_t arg1, int32_t arg2, int32_t arg3) __asm__("_ZN3App4Tool10ItemEffect23GetFormChangeEffectTypeE6MonsNohj");
extern "C" uint32_t Auto_002c84c4(void* arg0, uint32_t arg1, int32_t arg2, int32_t arg3) {
const uint8_t* tbl = *(const uint8_t**)(uintptr_t)0x002C8594u; uint32_t i = (uint32_t)*(uint16_t*)tbl; if (i == arg1) return (uint32_t)*(const uint8_t*)(tbl + 2); i = 1; while (i < 9) { const uint8_t* e = tbl + i * 4; uint16_t k = *(const uint16_t*)e; if (k == (uint16_t)arg1) return (uint32_t)*(const uint8_t*)(e + 2); if (*(const uint16_t*)(e + 4) == (uint16_t)arg1) return (uint32_t)*(const uint8_t*)(e + 6); i += 2; } if (arg1 == 0x286u) { if (arg3 == 0x274) return 8; if (arg2 == 2) return 9; if (arg2 == 1) return 10; } else { uint32_t special = *(uint32_t*)(uintptr_t)0x002C8598u; if (arg1 == special) { if (arg2 == 2) return 12; if (arg2 == 3) return 13; } } return 1;
}
