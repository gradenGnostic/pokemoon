// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_004aa61c(void* arg0, uint32_t arg1) __asm__("_ZNK9NetAppLib9JoinFesta21JoinFestaPersonalData10GetPatternEN15JoinFestaScript11PatternTypeE");
extern "C" uint32_t Auto_004aa61c(void* arg0, uint32_t arg1) {
if (arg1 < 5) {
    switch (arg1) {
    case 0: return (uint32_t)(*(uint16_t*)((uint8_t*)arg0 + 0x44));
    case 1: return (uint32_t)(*(uint16_t*)((uint8_t*)arg0 + 0x46));
    case 2: return (uint32_t)(*(uint16_t*)((uint8_t*)arg0 + 0x48));
    case 3: return (uint32_t)(*(uint16_t*)((uint8_t*)arg0 + 0x4A));
    case 4: return (uint32_t)(*(uint16_t*)((uint8_t*)arg0 + 0x74));
    default: break;
    }
}
return 0;
}
