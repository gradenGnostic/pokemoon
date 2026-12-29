// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_004996f0(uint32_t arg0, uint32_t arg1);
uint8_t* FUN_00105500(uint32_t arg0, uint32_t arg1);
uint8_t* FUN_002d3e1c(uint8_t* arg0, uint32_t arg1);
extern "C" void Auto_0030ff98(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0030ff98");
extern "C" void Auto_0030ff98(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* table = *(uint8_t**)(arg0 + 0x14);
uint32_t v = FUN_004996f0(*(uint32_t*)(table + arg2 * 8), arg3);
uint8_t* obj = FUN_00105500(0x0c, *(uint32_t*)(arg1 + 8));
if (obj != 0) {
    obj = FUN_002d3e1c(obj, v);
}
*(uint8_t**)(arg0 + 0x38) = obj;
}
