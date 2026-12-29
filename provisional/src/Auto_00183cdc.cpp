// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00235e00(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
uint32_t FUN_00543010(void* arg0);
extern uint32_t DAT_00183DD4;
extern uint32_t DAT_00183DD8;
extern uint32_t DAT_00183DDC;
extern uint32_t DAT_00183DE0;
extern uint32_t DAT_00183DE4;
extern uint32_t DAT_00183DE8;
extern uint32_t DAT_00183DEC;
extern uint32_t DAT_00183DF0;
extern uint32_t DAT_00183DF4;
extern uint32_t DAT_00183DF8;
extern "C" void* Auto_00183cdc(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00183cdc");
extern "C" void* Auto_00183cdc(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* base = (uint8_t*)FUN_00235e00(arg0, arg1, arg2, arg3);
uint8_t* r4 = base + 0x80;
*(uint32_t*)base = DAT_00183DD4;
base[0x84] = 0;
base[0x85] = 0;
base[0x86] = 0;
*(uint32_t*)r4 = DAT_00183DD8;
uint8_t* r6 = (uint8_t*)(uintptr_t)DAT_00183DDC;
r4[7] = 0;
if (*(uint8_t*)(uintptr_t)DAT_00183DE0 == 0) {
    *(uint32_t*)(r6 + 0x0c) = 0;
} else {
    uint32_t id = FUN_00543010(*(void**)(uintptr_t)DAT_00183DE4);
    if (id == 0) {
        *(uint32_t*)(r6 + 0x0c) = 0;
    } else {
        uint32_t* tbl = *(uint32_t**)(r6 + 8);
        tbl[id] = 0;
    }
}
r4[0x0c] = 0;
r4[0x0d] = 0;
r4[0x0e] = 0;
*(uint32_t*)(r4 + 8) = DAT_00183DE8;
*(uint32_t*)(r4 + 0x10) = 0;
r4[0x18] = 0;
r4[0x19] = 0;
*(uint32_t*)(r4 + 0x11c) = 0;
*(uint16_t*)(r4 + 0x1c) = 0;
r4[0x1a] = 0;
*(uint32_t*)(r4 + 0x14) = DAT_00183DEC;
*(uint32_t*)(r4 + 0x120) = 0;
uintptr_t r2base = (uintptr_t)DAT_00183DF0;
r4[0x128] = 0;
r4[0x129] = 0;
*(uint16_t*)(r4 + 0x12c) = 0;
*(uint16_t*)(r2base + (uintptr_t)r4) = 0;
*(uint16_t*)(r2base + 0x100u + (uintptr_t)r4) = 0;
r4[0x12a] = 0;
*(uint32_t*)(r4 + 0x124) = DAT_00183DF4;
uint32_t v = *(uint32_t*)(base + 0x58);
uint32_t src = *(uint32_t*)((uint8_t*)(uintptr_t)DAT_00183DF8 + 0x24);
v = (v & 0x003FFFFFu) | ((src << 22) & 0xFFC00000u);
*(uint32_t*)(base + 0x58) = v;
return base;
}
