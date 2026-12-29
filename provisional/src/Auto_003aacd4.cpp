// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0049fed0(void*);
void FUN_0035cb40(void*, uint32_t, uint32_t, uint32_t);
extern "C" void Auto_003aacd4(void* arg0, uint32_t arg1) __asm__("Auto_003aacd4");
extern "C" void Auto_003aacd4(void* arg0, uint32_t arg1) {
if (*(void**)arg0 == 0) return;
uint32_t v0 = FUN_0049fed0(*(void**)((uint8_t*)arg0 + 0x10));
void* v1 = *(void**)((uint8_t*)arg0 + 4);
FUN_0035cb40(v1, v0 & 0xffu, 0u, arg1);
}
