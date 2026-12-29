// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* FUN_00232050(uint8_t* arg0);
uint32_t FUN_001e12d4(uint32_t arg0, uint32_t arg1);
uint32_t FUN_001e4fd0(uint8_t* arg0, uint32_t* arg1);
extern uint32_t DAT_004ab5c4;
extern uint32_t DAT_004ab5c8;
extern "C" uint32_t Auto_004ab554(uint8_t* arg0, uint32_t arg1) __asm__("Auto_004ab554");
extern "C" uint32_t Auto_004ab554(uint8_t* arg0, uint32_t arg1) {
uint8_t* base = arg0 - 0x68;
uint8_t* r = FUN_00232050(arg0);
if (FUN_001e12d4(*(uint32_t*)(r + 0x10), *(uint32_t*)(base + 0x6c)) != 0) {
    uint8_t* obj = *(uint8_t**)(base + 0x7c);
    uint32_t (*fn)(uint8_t*, uint32_t) = *(uint32_t (**)(uint8_t*, uint32_t))(*(uint8_t**)obj + 8);
    return fn(obj, arg1);
}
uint32_t tmp[3];
tmp[0] = DAT_004ab5c4;
tmp[1] = DAT_004ab5c8;
tmp[2] = 0x73;
return FUN_001e4fd0(base, tmp);
}
