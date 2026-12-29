// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_004a3220(uint8_t* arg0);
extern void FUN_00396b60(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint8_t* arg3);
extern void FUN_00398a38(uint8_t* arg0, uint8_t* arg1);
extern uint8_t* FUN_0010f6bc(uint32_t arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);
extern void FUN_001074bc(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern void FUN_0010f6c4(uint8_t* arg0);
extern uint32_t FUN_0049780c(uint8_t* arg0, uint32_t arg1);
extern void FUN_0010f6cc(uint8_t* arg0, uint32_t arg1);
extern uint8_t* FUN_0010f6d4(uint8_t* arg0, uint32_t arg1);
extern uint32_t FUN_0010f6dc(uint8_t* arg0);
extern "C" uint32_t Auto_003900d0(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2) __asm__("Auto_003900d0");
extern "C" uint32_t Auto_003900d0(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2) {
uint8_t tmp28[56];
uint8_t tmp8[32];
if (*(uint8_t*)(arg0 + 0xa0) != 0) {
    uint32_t v = FUN_004a3220(arg1);
    FUN_00396b60(arg2, v, *(uint32_t*)(arg0 + 0x4c), tmp28);
    uint8_t* v6 = *(uint8_t**)(*(uint8_t**)(arg1 + 0x24) + 0xd8) + 0x10;
    FUN_00398a38(v6, tmp28);
    *(uint8_t**)(arg0 + 0x78) = v6;
} else {
    uint8_t* r = FUN_0010f6bc(*(uint32_t*)(arg0 + 0x1c), arg1, *(uint32_t*)(arg0 + 0x4c), 0, 5);
    *(uint8_t**)(arg0 + 0x78) = r;
    if (r == 0) {
        FUN_001074bc(0, 0, 0);
    }
}
FUN_0010f6c4(tmp8);
uint32_t t = FUN_0049780c(*(uint8_t**)(arg1 + 0x30) + 0x30, 7);
FUN_0010f6cc(tmp8, t);
uint8_t* r = FUN_0010f6d4(tmp8, (uint32_t)*(uint16_t*)(*(uint8_t**)(arg0 + 0x78)));
*(uint8_t**)(arg0 + 0x7c) = r;
if (r == 0) {
    uint32_t i = 1;
    do {
        r = FUN_0010f6d4(tmp8, (uint16_t)i);
        *(uint8_t**)(arg0 + 0x7c) = r;
        if (r != 0) break;
        i++;
    } while (i < 0x324);
}
*(uint32_t*)(arg0 + 0x50) = *(uint32_t*)(r + 0xc);
return FUN_0010f6dc(tmp8);
}
