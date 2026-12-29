// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0040c954(void* arg0);
extern "C" void Auto_003ffc60(uint8_t* arg0, void* arg1, uint32_t* arg2) __asm__("Auto_003ffc60");
extern "C" void Auto_003ffc60(uint8_t* arg0, void* arg1, uint32_t* arg2) {
FUN_0040c954((void*)(arg0 + 0x18));
*(arg0 + 0x48) = 1;
return;
}
