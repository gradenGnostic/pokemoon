// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00487f6c(uint32_t arg0, uint32_t arg1);
uint32_t FUN_00487ce0(void* arg0);
extern "C" uint32_t Auto_00489510(void* arg0, uint32_t arg1, uint32_t* arg2) __asm__("Auto_00489510");
extern "C" uint32_t Auto_00489510(void* arg0, uint32_t arg1, uint32_t* arg2) {
void* p = FUN_00487f6c(*(uint32_t*)((uint8_t*)arg0 + 0x3c), arg1);
if (p == 0) return 0u;
arg2[0] = *(uint32_t*)p;
arg2[1] = FUN_00487ce0(p);
return 1u;
}
