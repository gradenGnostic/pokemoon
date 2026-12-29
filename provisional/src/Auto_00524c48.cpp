// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00524c48(uint32_t arg0) __asm__("Auto_00524c48");
extern "C" void Auto_00524c48(uint32_t arg0) {
uint8_t* const global_slot = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(0x00524D90u));
uint8_t* const object = *reinterpret_cast<uint8_t**>(global_slot);
uint32_t* const flags = reinterpret_cast<uint32_t*>(object);
uint32_t* const selected_store = reinterpret_cast<uint32_t*>(object + 4);
const uint32_t mask = *reinterpret_cast<const uint32_t*>(object + 8);
const uint32_t selected = arg0 & ~mask;

if ((selected & 0x00000001u) != 0u) { *flags |= 0x00100000u; }
if ((selected & 0x00000002u) != 0u) { *flags |= 0x00010000u; }
if ((selected & 0x00000004u) != 0u) { *flags |= 0x01800000u; }
if ((selected & 0x00000008u) != 0u) { *flags |= 0x00600000u; }
if ((selected & 0x00000010u) != 0u) { *flags |= 0x00010000u; }
if ((selected & 0x00000020u) != 0u) { *flags |= 0x00080000u; }
if ((selected & 0x00000040u) != 0u) {
    const uint32_t extra_mask = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x00524D94u));
    *flags |= extra_mask;
    for (uint32_t i = 0u; i < 0x84u; ++i) {
        object[0x10Cu + i] = 0u;
    }
    for (uint32_t i = 0u; i < 0x84u; ++i) {
        object[0x190u + i] = 0u;
    }
}
if ((selected & 0x00000080u) != 0u) { *flags |= 0x00001C00u; }
if ((selected & 0x00000100u) != 0u) { *flags |= 0x00000001u; }
if ((selected & 0x00000200u) != 0u) { *flags |= 0x000080C2u; }
if ((selected & 0x00000400u) != 0u) { *flags |= 0x00000004u; }
if ((selected & 0x00000800u) != 0u) { *flags |= 0x00000100u; }
if ((selected & 0x00001000u) != 0u) { *flags |= 0x00000200u; }

*selected_store |= selected;
}
