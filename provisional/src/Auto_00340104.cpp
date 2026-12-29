// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001076a8(uint32_t);
void FUN_0057de10(void*, uint32_t, void*, uint32_t, uint32_t);
void FUN_0035f15c(uint32_t);
uint32_t FUN_00107730(uint32_t);
extern "C" uint32_t Auto_00340104(void* arg0, void* arg1) __asm__("Auto_00340104");
extern "C" uint32_t Auto_00340104(void* arg0, void* arg1) {
uint32_t v = *(uint32_t*)((uint8_t*)arg0 + 0x38);
FUN_001076a8(v);
FUN_0057de10(arg0, *(uint32_t*)((uint8_t*)arg0 + 0x20), arg1, *(uint32_t*)((uint8_t*)arg1 + 0x28), 0);
*(uint32_t*)((uint8_t*)arg1 + 0x38) = 0;
FUN_0035f15c(*(uint32_t*)((uint8_t*)arg0 + 0x48));
return FUN_00107730(v);
}
