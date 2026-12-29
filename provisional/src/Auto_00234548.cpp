// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint8_t Auto_00234548(void* arg0, uint32_t arg1, uint8_t arg2) __asm__("Auto_00234548");
extern "C" uint8_t Auto_00234548(void* arg0, uint32_t arg1, uint8_t arg2) {
uint8_t* base = (uint8_t*)arg0; uint32_t f0 = *reinterpret_cast<uint32_t*>(base + 0xc); uint32_t f1 = *reinterpret_cast<uint32_t*>(base + 0x18); const uint8_t* p = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(f0) + static_cast<uintptr_t>(f1)); uint32_t word_count = arg1 >> 2; uint32_t word_sum = 0u; for (uint32_t i = 0u; i < word_count; ++i) { word_sum += *reinterpret_cast<const uint32_t*>(p + i * 4u); } uint32_t rem = (uint32_t)(uint8_t)arg2; for (uint32_t i = word_count * 4u; i < arg1; ++i) { rem += p[i]; rem &= 0xFFu; } uint32_t folded = (word_sum & 0xFFu) + ((word_sum >> 8) & 0xFFu) + ((word_sum >> 16) & 0xFFu) + ((word_sum >> 24) & 0xFFu); return (uint8_t)((folded + rem) & 0xFFu);
}
