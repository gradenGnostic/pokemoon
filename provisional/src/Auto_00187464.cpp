// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_001874BC;
void FUN_0027e624(void* arg0);
void FUN_00187360(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, void* arg4);
extern "C" uint32_t Auto_00187464(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00187464");
extern "C" uint32_t Auto_00187464(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t local[0x74];
*(uint32_t*)(local + 4) = DAT_001874BC;
*(uint8_t*)(local + 0x6c) = 0;
FUN_0027e624(local + 4);
FUN_00187360(arg0, arg1, arg2, arg3, local + 4);
return *(uint32_t*)(local + 0x5c);
}
