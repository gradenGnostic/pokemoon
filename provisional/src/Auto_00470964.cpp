// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002fe954(uint8_t* arg0, const void* arg1);
void FUN_00470c84(uint8_t* arg0);
void FUN_00445928(uint32_t arg0);
void FUN_004715e4(void* arg0, uint8_t* arg1, uint32_t arg2);
void FUN_0047431c(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
void FUN_004704b4(uint8_t* arg0);
void FUN_00357788(void);
void FUN_00472800(void);
void FUN_0046cdf4(void);
void FUN_001048b4(void);
extern void* DAT_00470a80;
extern "C" void Auto_00470964(uint8_t* arg0) __asm__("Auto_00470964");
extern "C" void Auto_00470964(uint8_t* arg0) {
uint8_t buf[0x34];
FUN_002fe954(arg0 + 0x38, DAT_00470a80);
if (*(arg0 + 0x31) != 1u) {
    FUN_00470c84(arg0);
    FUN_00445928(0x80u);
    FUN_004715e4(buf, arg0, (uint32_t)*(arg0 + 0x0a));
    uint32_t sp0;
    uint32_t v10;
    __builtin_memcpy(&sp0, buf, sizeof(sp0));
    __builtin_memcpy(&v10, arg0 + 0x10, sizeof(v10));
    FUN_0047431c(0x214u, (sp0 >> 16), (uint32_t)(uint16_t)v10, 0u);
}
FUN_004704b4(arg0);
FUN_00357788();
FUN_00472800();
FUN_0046cdf4();
FUN_001048b4();
}
