// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00213cb4(void* arg0);
extern "C" void* Auto_001aff1c(uint8_t* arg0, uint32_t arg1) __asm__("Auto_001aff1c");
extern "C" void* Auto_001aff1c(uint8_t* arg0, uint32_t arg1) {
void* v = *(void**)(arg0 + 0x84);
if (v == 0) return 0;
return FUN_00213cb4(v);
}
