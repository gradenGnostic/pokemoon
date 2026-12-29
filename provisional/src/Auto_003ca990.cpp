// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_003caa00;
int32_t FUN_00483f50(uint8_t* arg0, uint8_t* arg1);
void FUN_003ded8c(uint8_t* arg0);
void FUN_003de8c8(uint8_t* arg0, uint32_t arg1);
uint8_t* FUN_00357688(void);
void FUN_003df468(uint8_t* arg0, uint8_t* arg1);
extern "C" void Auto_003ca990(uint8_t* arg0, uint8_t* arg1, uint32_t arg2) __asm__("Auto_003ca990");
extern "C" void Auto_003ca990(uint8_t* arg0, uint8_t* arg1, uint32_t arg2) {
uint32_t local = DAT_003caa00;
if (FUN_00483f50((uint8_t*)arg1, (uint8_t*)&local) != 0) {
    *(uint32_t*)((uint8_t*)arg0 + 0x14) = 2;
} else {
    uint8_t buf[12];
    FUN_003ded8c(buf);
    FUN_003de8c8(buf, arg2);
    uint8_t* p = FUN_00357688();
    FUN_003df468(p, buf);
}
}
