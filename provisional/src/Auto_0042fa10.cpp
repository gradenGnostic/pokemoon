// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0042fa10(void* arg0, uint32_t arg1) __asm__("_ZN8PokeTool15PokeModelSystem17GetPokeShaderPathEj");
extern "C" uint32_t Auto_0042fa10(void* arg0, uint32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
uint32_t cur = *(uint32_t*)(self + 0x48);
if (cur == arg1) {
    return *(uint32_t*)(self + 0x4C);
}
if (cur < arg1) {
    return 0;
}
uint32_t* table = *(uint32_t**)(self + 0x38);
uint32_t* entry = (uint32_t*)(uintptr_t)table[arg1];
return *(uint32_t*)(*(uint32_t*)entry);
}
