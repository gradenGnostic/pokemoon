// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_001d9978;
void FUN_0027e624(uint8_t *arg0);
void FUN_001d9878(uint8_t *arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint8_t *arg4);
extern "C" uint32_t Auto_001d9920(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001d9920");
extern "C" uint32_t Auto_001d9920(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t buf[0x74];
*(uint32_t *)(buf + 4) = DAT_001d9978;
*(uint8_t *)(buf + 0x6c) = 0;
FUN_0027e624(buf + 4);
FUN_001d9878(arg0, arg1, arg2, arg3, buf + 4);
return *(uint32_t *)(buf + 0x5c);
}
