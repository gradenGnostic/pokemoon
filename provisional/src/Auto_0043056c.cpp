// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00492d4c(void*, uint32_t);
uint32_t FUN_004a8540(void*, void*);
uint32_t FUN_0031c83c(void*, void*);
extern "C" void Auto_0043056c(void* arg0, void* arg1) __asm__("Auto_0043056c");
extern "C" void Auto_0043056c(void* arg0, void* arg1) {
void* r4 = arg1;
void* r5 = arg0;
uint8_t buf[0x24];
if (FUN_00492d4c(r5, 2) == 0) {
    FUN_004a8540(r4, buf);
    FUN_0031c83c(r5, buf);
}
return;
}
