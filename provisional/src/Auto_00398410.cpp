// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_39327c(int32_t, int32_t);
extern "C" uint32_t Auto_00398410(void* arg0, uint32_t arg1, int32_t arg2) __asm__("_ZN5Field7Encount7PokeSet15EncountProbCalcEjPNS_9MoveModel20FieldMoveModelPlayerE");
extern "C" uint32_t Auto_00398410(void* arg0, uint32_t arg1, int32_t arg2) {
uint32_t flags = *reinterpret_cast<const uint32_t*>((const uint8_t*)arg0 + 0x210);
uint32_t prob;
if (flags & 1u) {
    prob = arg1 << 1;
} else if (flags & 2u) {
    prob = arg1 >> 1;
} else {
    uint16_t mapId = *reinterpret_cast<const uint16_t*>((const uint8_t*)arg0 + 0x208);
    if (mapId == 0xE0u || mapId == 0x140u) {
        uint32_t shifted = arg1 << 1;
        prob = (uint32_t)(((uint64_t)0xcccccccdULL * (uint64_t)shifted) >> 33);
    } else {
        prob = arg1;
    }
}
if (*reinterpret_cast<const uint32_t*>((const uint8_t*)arg0 + 0x20c) & 0x20u) {
    prob >>= 2;
}
uint32_t slot = sub_39327c(arg2, 0);
uint32_t factor = 100u;
switch (slot) {
    case 0u: factor = 50u; break;
    case 1u: factor = 15u; break;
    case 2u: factor = 55u; break;
    case 3u: factor = 20u; break;
    default: break;
}
return (prob * factor) / 100u;
}
