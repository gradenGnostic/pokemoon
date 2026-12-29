// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0049f314(void* arg0);
extern "C" uint64_t Auto_0039fbc4(void* arg0, void* arg1) __asm__("Auto_0039fbc4");
extern "C" uint64_t Auto_0039fbc4(void* arg0, void* arg1) {
FUN_0049f314(arg0);
*(uint32_t*)((uint8_t*)arg1 + 4) = 0xd;
return ((uint64_t)0x58 << 32) | (uint32_t)arg1;
}
