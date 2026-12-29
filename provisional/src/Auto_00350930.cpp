// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0035EB44(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
void FUN_00357CD8(void* arg0);
void* FUN_0030181C(void* arg0);
extern uint32_t g_literal_003509B8;
extern "C" void* Auto_00350930(void* arg0) __asm__("Auto_00350930");
extern "C" void* Auto_00350930(void* arg0) {
uint32_t i;
*(uint32_t*)arg0 = g_literal_003509B8;
for (i = 0; i < 2; i++) {
    uint8_t* slot = (uint8_t*)arg0 + i * 4;
    if (*(uint32_t*)(slot + 0x0C) != 0) {
        FUN_0035EB44(0x1E, 0, 0, 0);
    }
    if (*(void**)(slot + 0x14) != 0) {
        FUN_00357CD8(*(void**)(slot + 0x14));
        *(uint32_t*)(slot + 0x14) = 0;
    }
}
return FUN_0030181C(arg0);
}
