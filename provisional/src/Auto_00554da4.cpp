// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00554da4(uint32_t* arg0) __asm__("Auto_00554da4");
extern "C" void Auto_00554da4(uint32_t* arg0) {
uint32_t* o = arg0; uint32_t* cur = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(o[1])); uint32_t* sentinel = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(o[3])); if (cur == sentinel) return; do { uint32_t* next = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(cur[5])); uint32_t* prev = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(cur[6])); if (prev != 0) prev[5] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(next)); cur[6] = 0u; if (next != 0) next[6] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(prev)); cur[5] = 0u; if (o[1] == static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cur))) o[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(next)); if (o[2] == static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cur))) o[2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(prev)); uint32_t cnt = o[4]; --cnt; o[4] = cnt; cur = next; } while (cur != sentinel);
}
