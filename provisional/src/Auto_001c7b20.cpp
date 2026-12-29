// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_001c7b8c;
void* FUN_005898c4(void*, void*, void*, void*);
extern "C" void* Auto_001c7b20(void* arg0, void* arg1, uint8_t* arg2) __asm__("Auto_001c7b20");
extern "C" void* Auto_001c7b20(void* arg0, void* arg1, uint8_t* arg2) {
uint8_t b = *arg2; uint8_t stk[0x28]; *(void**)stk = DAT_001c7b8c; *(uint32_t*)(stk + 0x04) = 0u; void* src = (void*)((uint8_t*)arg1 + 0x04); *(uint32_t*)(stk + 0x08) = 0u; *(uint8_t*)(stk + 0x05) = 2u; float* fsrc = (float*)src; float* fdst = (float*)(stk + 0x04); for (uint32_t i = 0u; i < 7u; ++i) fdst[i] = fsrc[i]; *(uint8_t*)(stk + 0x20) = b; FUN_005898c4(stk + 0x24, arg0, stk, stk + 0x04); void* r0 = *(void**)((uint8_t*)arg0 + 0x10); void* r1 = *(void**)(stk + 0x24); if (r1 != r0) { return *(void**)((uint8_t*)r1 + 0x34); } return (void*)0;
}
