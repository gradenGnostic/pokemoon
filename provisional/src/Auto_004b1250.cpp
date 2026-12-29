// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_004b12c0;
extern void* FUN_00325430(void* arg0);
extern void* FUN_0032c308(void* arg0);
extern "C" void Auto_004b1250(uint32_t* arg0) __asm__("Auto_004b1250");
extern "C" void Auto_004b1250(uint32_t* arg0) {
uint8_t* base = (uint8_t*)arg0 - 0x2c;
uint32_t v = *(uint32_t*)((uint8_t*)arg0 + 0x4c);
uint32_t t = DAT_004b12c0;
*(uint32_t*)(base + 0x00) = t;
*(uint32_t*)(base + 0x08) = t + 0x20;
*(uint32_t*)(base + 0x2c) = t + 0x34;
if (v != 0) {
    uint8_t* obj = *(uint8_t**)(base + 0x04);
    (*(void (**)(void*, uint32_t))(*(uint8_t**)obj + 0x10))(obj, v);
    *(uint32_t*)(base + 0x78) = 0;
}
{
    void* r = FUN_00325430((void*)(base + 0x2c));
    void* r2 = FUN_0032c308((void*)((uint8_t*)r - 0x2c));
    uint8_t* obj2 = *(uint8_t**)((uint8_t*)r2 + 4);
    (*(void (**)(void*, void*))(*(uint8_t**)obj2 + 0x10))(obj2, r2);
}
return;
}
