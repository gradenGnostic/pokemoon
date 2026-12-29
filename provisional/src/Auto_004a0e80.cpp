// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_004a0e10(uint8_t* arg0, void* arg1);
uint32_t FUN_0048507c(uint32_t arg0, uint32_t arg1);
extern "C" uint32_t Auto_004a0e80(uint8_t* arg0) __asm__("Auto_004a0e80");
extern "C" uint32_t Auto_004a0e80(uint8_t* arg0) {
uint8_t buf[64];
uint32_t r = FUN_004a0e10(arg0, (void*)buf);
if (r != 0) {
    return FUN_0048507c(*(uint32_t*)(arg0 + 4), 1);
}
return 0;
}
