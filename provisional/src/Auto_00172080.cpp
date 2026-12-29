// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_001720e0;
extern "C" uint32_t Auto_00172080(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_00172080");
extern "C" uint32_t Auto_00172080(void* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* r0p = (uint8_t*)arg0; uint32_t field = *(uint32_t*)(r0p + 0xa0); r0p += 0xa0; r0p += 0x28; uint32_t t3 = *(uint32_t*)r0p; uint32_t r4v = *(uint32_t*)(r0p + 4); uint32_t low = field & 0xf; uint32_t high = field >> 4; if (r4v > low) { uint32_t idx = low * 3; uint8_t* entry = (uint8_t*)t3 + idx * 4; uint32_t cnt = *(uint32_t*)(entry + 4); if (cnt > high) { void* base = *(void**)entry; void* target = (void*)((uintptr_t)base + high); if (target) { typedef uint32_t (*Fn)(void*, uint32_t); return ((Fn)target)((void*)arg1, arg2); } } } return DAT_001720e0;
}
