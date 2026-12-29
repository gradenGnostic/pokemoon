// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0010041c(uint32_t* arg0, uint8_t* arg1, uint32_t arg2);
void FUN_00100324(uint32_t* arg0, uint8_t* arg1, uint32_t arg2);
extern "C" uint32_t Auto_0010129c(uint32_t* arg0, uint8_t* arg1, uint32_t arg2) __asm__("Auto_0010129c");
extern "C" uint32_t Auto_0010129c(uint32_t* arg0, uint8_t* arg1, uint32_t arg2) {
if (*(uint32_t*)((uint8_t*)arg0 + 0x14) != 0) { FUN_0010041c(arg0, arg1, arg2); } else { FUN_00100324(arg0, arg1, arg2); } return 1;
}
