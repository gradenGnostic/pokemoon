// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00412af0(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern void FUN_004127b4(uint8_t* arg0, uint8_t arg1);
extern "C" uint8_t* Auto_004181ec(uint8_t* arg0, uint8_t arg1) __asm__("Auto_004181ec");
extern "C" uint8_t* Auto_004181ec(uint8_t* arg0, uint8_t arg1) {
uint8_t buf[16];
FUN_00412af0(buf, *(uint32_t*)(arg0 + 0x20), 0, 0x1f);
FUN_004127b4(buf, arg1);
return buf;
}
