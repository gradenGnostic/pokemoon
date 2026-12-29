// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_003f467c(void* arg0, uint32_t arg1);
uint32_t FUN_00357688(void* arg0);
extern uint8_t DAT_00421ab4[];
extern "C" uint32_t Auto_00421a70(void* arg0, uint32_t arg1) __asm__("Auto_00421a70");
extern "C" uint32_t Auto_00421a70(void* arg0, uint32_t arg1) {
uint8_t* r4 = (uint8_t*)FUN_003f467c(arg0, arg1);
*(uintptr_t*)r4 = (uintptr_t)DAT_00421ab4;
r4[0x1C] = 0;
*(uintptr_t*)(r4 + 0x18) = (uintptr_t)(DAT_00421ab4 + 0x28);
return FUN_00357688((void*)(DAT_00421ab4 + 0x28));
}
