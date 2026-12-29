// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0035ac54(void* arg0);
void FUN_001074bc(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t DAT_004008EC;
extern uint32_t DAT_004008F0;
extern uint32_t PTR_004008F4;
extern "C" uint8_t* Auto_00400854(uint8_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_00400854");
extern "C" uint8_t* Auto_00400854(uint8_t* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* r4;
uint8_t* r8;
r4 = (uint8_t*)FUN_0035ac54(arg0);
*(uint32_t*)(r4 + 0x00) = DAT_004008EC;
*(uint32_t*)(r4 + 0x18) = DAT_004008F0;
r8 = (uint8_t*)(uintptr_t)PTR_004008F4;
*(uint8_t*)(r4 + 0x70) = 0;
*(uint32_t*)(r4 + 0x74) = 0x11;
*(uint8_t*)(r4 + 0x78) = 0;
*(uint32_t*)(r4 + 0x7C) = 0;
*(uint32_t*)(r4 + 0x80) = 0;
*(uint8_t*)(r4 + 0x84) = 0;
*(uint8_t*)(r4 + 0x85) = 0;
if (*(uint32_t*)(r8 + 0) != 0) {
    FUN_001074bc(0, 0, 0);
}
if (*(uint32_t*)(r8 + 4) != 0) {
    FUN_001074bc(0, 0, 0);
}
*(uint32_t*)(r8 + 0) = arg1;
*(uint32_t*)(r8 + 4) = arg2;
*(uint8_t*)(r4 + 0x49) = 0;
*(uint8_t*)(r4 + 0x48) = 0;
return r4;
}
