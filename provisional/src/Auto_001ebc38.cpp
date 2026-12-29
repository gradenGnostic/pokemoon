// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001b6c18(void* arg0, uint32_t arg1);
uint32_t FUN_001ebc5c(uint8_t* arg0, uint32_t arg1);
extern "C" uint32_t Auto_001ebc38(uint8_t* arg0, uint32_t arg1) __asm__("Auto_001ebc38");
extern "C" uint32_t Auto_001ebc38(uint8_t* arg0, uint32_t arg1) {
FUN_001b6c18(*(void**)(arg0 + 0x54), arg1);
return FUN_001ebc5c(arg0 + 0x38, arg1);
}
