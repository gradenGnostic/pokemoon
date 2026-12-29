// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_004B35DC;
void* FUN_0032C308(void* arg0);
extern "C" void* Auto_004b3594(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_004b3594");
extern "C" void* Auto_004b3594(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* base = (uint8_t*)arg0 - 8;
uint32_t v = *(uint32_t*)(base + 0x2c);
*(uint32_t*)base = DAT_004B35DC;
*(uint32_t*)(base + 8) = DAT_004B35DC + 0x20;
if (v != 0) {
    uint8_t* obj = *(uint8_t**)(base + 4);
    (*(void (**)(void*, uint32_t))(*(uint8_t**)((uint8_t*)obj) + 0x10))((void*)obj, v);
    *(uint32_t*)(base + 0x2c) = 0;
}
return FUN_0032C308((void*)base);
}
