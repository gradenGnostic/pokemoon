// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint32_t DAT_004b00f8;
uint32_t FUN_00483f50(void *arg0, void *arg1);
void FUN_003ded8c(void *arg0);
uint32_t FUN_003de8c8(void *arg0, uint32_t arg1);
uint32_t FUN_00357688(uint32_t arg0);
void FUN_003df468(uint32_t arg0, void *arg1);
extern "C" void Auto_004b008c(void* arg0, void* arg1, uint32_t arg2) __asm__("Auto_004b008c");
extern "C" void Auto_004b008c(void* arg0, void* arg1, uint32_t arg2) {
uint8_t *base = (uint8_t*)arg0 - 0x18;
uint32_t buf[5];
buf[3] = DAT_004b00f8;
if (FUN_00483f50(arg1, &buf[3]) != 0) {
    *(uint8_t*)(base + 0x34) = 1;
    return;
}
FUN_003ded8c(buf);
uint32_t r0 = FUN_003de8c8(buf, arg2);
uint32_t r1 = FUN_00357688(r0);
FUN_003df468(r1, buf);
return;
}
