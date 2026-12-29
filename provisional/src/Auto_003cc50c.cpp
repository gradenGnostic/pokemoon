// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_003cc57c;
int32_t FUN_00483f50(uint8_t* arg0, uint8_t* arg1);
void FUN_003ded8c(uint8_t* arg0);
void FUN_003de8c8(uint8_t* arg0, uint32_t arg1);
uint8_t* FUN_00357688(void);
void FUN_003df468(uint8_t* arg0, uint8_t* arg1);
extern "C" void Auto_003cc50c(uint8_t* arg0, uint8_t* arg1, uint32_t arg2) __asm__("Auto_003cc50c");
extern "C" void Auto_003cc50c(uint8_t* arg0, uint8_t* arg1, uint32_t arg2) {
uint32_t local = DAT_003cc57c;
if (FUN_00483f50((uint8_t*)arg1, (uint8_t*)&local) != 0) {
    *(uint8_t*)((uint8_t*)arg0 + 0x34) = 1;
} else {
    uint8_t buf[12];
    FUN_003ded8c(buf);
    FUN_003de8c8(buf, arg2);
    uint8_t* p = FUN_00357688();
    FUN_003df468(p, buf);
}
}
