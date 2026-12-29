// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00234408(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
extern "C" uint32_t* Auto_0017944c(uint32_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0017944c");
extern "C" uint32_t* Auto_0017944c(uint32_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t b = 0;
if (*arg1 != 0) b = 1;
FUN_00234408(*(void**)((uint8_t*)arg0 + 8), &b, 1u, 0xFFFFFFFFu);
return arg0;
}
