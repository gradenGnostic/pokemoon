// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00444ac0(void* arg0, uint32_t arg1, uint32_t arg2, void* arg3) __asm__("Auto_00444ac0");
extern "C" uint32_t Auto_00444ac0(void* arg0, uint32_t arg1, uint32_t arg2, void* arg3) {
unsigned int entry = *(unsigned int *)(*(unsigned int **)arg3);
unsigned int offset = (unsigned int)arg0 + (arg1 << 9) + arg2 * 0xE9u + 9u;
return ((unsigned int (*)(void *, unsigned int, unsigned int, unsigned int))entry)(arg3, offset, entry, 0xE9u);
}
