// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint16_t* FUN_0039a3d8(void* arg0, uint32_t arg1);
void FUN_0010f4a4(void* arg0, uint32_t arg1);
void FUN_0010f4ac(void* arg0, uint32_t arg1);
extern "C" uint32_t Auto_00383440(uint8_t* arg0, uint32_t arg1, uint16_t arg2) __asm__("Auto_00383440");
extern "C" uint32_t Auto_00383440(uint8_t* arg0, uint32_t arg1, uint16_t arg2) {
uint8_t* base = arg0;
uint32_t value = arg1;
uint16_t newValue = arg2;
if (value >= 0x8000u) return 0;
uint8_t* p8 = *(uint8_t**)(base + 8);
uint8_t* p24 = *(uint8_t**)(p8 + 0x24);
uint8_t* p4 = *(uint8_t**)(p24 + 4);
uint8_t* tableBase = p4 + 0x1590;
if (value < 0x4000u) return 0;
uint16_t* entry = FUN_0039a3d8((void*)tableBase, value);
if (entry == 0) return 0;
if (*entry == (uint16_t)newValue) return 0;
*entry = (uint16_t)newValue;
uint8_t* p8b = *(uint8_t**)(base + 8);
uint8_t* p2c = *(uint8_t**)(p8b + 0x2c);
if (p2c != 0) {
    uint8_t* p30 = *(uint8_t**)(p8b + 0x30);
    void* obj = *(void**)(p30 + 0x7c);
    FUN_0010f4a4(obj, value);
    uint8_t* p8c = *(uint8_t**)(base + 8);
    uint8_t* p30b = *(uint8_t**)(p8c + 0x30);
    void* obj2 = *(void**)(p30b + 0x7c);
    FUN_0010f4ac(obj2, value);
}
return 1;
}
