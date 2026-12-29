// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_001e42b0;
extern uint32_t DAT_001e42b8;
extern uint32_t DAT_001e42bc;
extern uint8_t* PTR_001e42b4;
void* FUN_00238d5c(void* arg0);
void FUN_00240c90(void* arg0, void* arg1);
void FUN_0047a964(void* arg0, void* arg1);
uint16_t FUN_00479724(void* arg0);
void FUN_0019b190(void* arg0, void* arg1);
void FUN_00191070(void* arg0);
extern "C" void Auto_001e4188(void* arg0, void* arg1) __asm__("Auto_001e4188");
extern "C" void Auto_001e4188(void* arg0, void* arg1) {
uint8_t local_2c[44];
void* pVar1;
void* src;
void* a0;
uint32_t uVar2;
uint8_t* pbVar3;
uint8_t* g;

pVar1 = FUN_00238d5c(arg0);
if ((pVar1 == 0) || (*(void**)((uint8_t*)pVar1 + 0x90) == 0)) {
    *(uint32_t*)local_2c = DAT_001e42b8;
    FUN_00240c90(arg0, local_2c);
    return;
}
pbVar3 = (uint8_t*)arg1;
uVar2 = *(uint32_t*)(pbVar3 + 0x11c);
if (uVar2 == 0) {
    *(uint32_t*)local_2c = DAT_001e42b0;
    FUN_00240c90(arg0, local_2c);
    return;
}
g = (uint8_t*)PTR_001e42b4;
if (*(pbVar3 + 0x1c8) != 0) {
    if (*(uint32_t*)(g + 8) <= uVar2) {
        /* accept */
    } else if (*(uint32_t*)(g + 0x10) <= *(uint32_t*)(pbVar3 + 0x160) + 1U) {
        /* accept */
    } else {
        *(uint32_t*)local_2c = DAT_001e42b0;
        FUN_00240c90(arg0, local_2c);
        return;
    }
}
*(uint32_t*)(g + 8) = uVar2;
pVar1 = FUN_00238d5c(g);
if (pVar1 == 0) {
    src = 0;
} else {
    src = *(void**)((uint8_t*)pVar1 + 0x90);
}
FUN_0047a964(local_2c, src);
*(uint16_t*)(local_2c + 0x18) = (uint16_t)(*(uint32_t*)(pbVar3 + 0x11c) & 0xFFFFU);
*(uint16_t*)(local_2c + 0x0c) = (uint16_t)FUN_00479724(pbVar3 + 0x68);
pVar1 = FUN_00238d5c(local_2c);
if (pVar1 == 0) {
    a0 = 0;
} else {
    a0 = *(void**)((uint8_t*)pVar1 + 0x90);
}
FUN_0019b190(a0, local_2c);
*(uint32_t*)(local_2c + 0x24) = DAT_001e42bc;
FUN_00240c90(arg0, local_2c + 0x24);
FUN_00191070(local_2c);
}
