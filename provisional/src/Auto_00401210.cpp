// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00407000(uint8_t* arg0);
uint32_t FUN_0035be8c(uint8_t* arg0, uint32_t arg1);
extern uint8_t DAT_00401240[];
extern "C" uint32_t Auto_00401210(uint8_t* arg0, uint32_t arg1) __asm__("Auto_00401210");
extern "C" uint32_t Auto_00401210(uint8_t* arg0, uint32_t arg1) {
uint8_t* p;
p = *(uint8_t**)(arg0 + 0x1030);
if (p == 0) {
    return 0;
}
FUN_00407000(p);
return FUN_0035be8c(DAT_00401240, arg1);
}
