// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t *PTR_001cfcec;
extern uint32_t *PTR_001cfcf0;
extern void *PTR_001cfcf4;
extern uint8_t *PTR_001cfcf8;
extern uint32_t DAT_001cfcfc;
extern const void *PTR_001cfd00;
uint32_t FUN_00543010(uint32_t arg0);
void *FUN_00190a78(void *arg0, uint32_t arg1, uint32_t arg2);
uint32_t FUN_001b9e24(void *arg0, const void *arg1);
extern "C" uint32_t Auto_001cfb78(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001cfb78");
extern "C" uint32_t Auto_001cfb78(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t uVar1;
void *pvVar2;
void *pvVar3;
uint8_t *pbVar4;
struct {
    uint32_t v0;
    uint32_t v1;
    uint32_t v2;
    const void *p;
} s;

if (*PTR_001cfcec != 0) {
    uVar1 = FUN_00543010(*PTR_001cfcf0);
} else {
    uVar1 = 0;
}
pvVar2 = FUN_00190a78(PTR_001cfcf4, 4, uVar1);
pvVar3 = *(void **)((uint8_t *)pvVar2 + 0x1c);
pbVar4 = PTR_001cfcf8;
if (*(uint32_t *)((uint8_t *)pvVar3 + 0x58) == *(uint32_t *)((uint8_t *)arg0 + 0x74)) {
    if (*PTR_001cfcec != 0) {
        uVar1 = FUN_00543010(*PTR_001cfcf0);
    } else {
        uVar1 = 0;
    }
    pvVar2 = FUN_00190a78(PTR_001cfcf4, 4, uVar1);
    pvVar3 = *(void **)((uint8_t *)(*(void **)((uint8_t *)pvVar2 + 0x1c)) + 0x5c);
    if (pvVar3 != 0) {
        if (*PTR_001cfcec != 0) {
            uVar1 = FUN_00543010(*PTR_001cfcf0);
        } else {
            uVar1 = 0;
        }
        pvVar2 = FUN_00190a78(PTR_001cfcf4, 4, uVar1);
        pvVar3 = *(void **)((uint8_t *)(*(void **)((uint8_t *)pvVar2 + 0x1c)) + 0x5c);
        if ((*(int (**)(void *))(*(uint8_t **)pvVar3 + 0x2c))(pvVar3) != 0) {
            if (*PTR_001cfcec != 0) {
                uVar1 = FUN_00543010(*PTR_001cfcf0);
            } else {
                uVar1 = 0;
            }
            pvVar2 = FUN_00190a78(PTR_001cfcf4, 4, uVar1);
            pvVar3 = *(void **)((uint8_t *)(*(void **)((uint8_t *)pvVar2 + 0x1c)) + 0x5c);
            *(void **)((uint8_t *)arg0 + 0x90) = pvVar3;
            if ((*(int (**)(void *))(*(uint8_t **)pvVar3 + 0x2c))(pvVar3) != 0) {
                s.v0 = DAT_001cfcfc;
                s.v1 = *(uint32_t *)(pbVar4 + 0xe8);
                s.v2 = *(uint32_t *)(pbVar4 + 0xec);
                s.p = PTR_001cfd00;
                return FUN_001b9e24(arg0, &s);
            }
            s.v0 = DAT_001cfcfc;
            s.v1 = *(uint32_t *)(pbVar4 + 0xd8);
            s.v2 = *(uint32_t *)(pbVar4 + 0xdc);
            s.p = PTR_001cfd00;
            return FUN_001b9e24(arg0, &s);
        }
    }
}
s.v0 = DAT_001cfcfc;
s.v1 = *(uint32_t *)(pbVar4 + 0xd8);
s.v2 = *(uint32_t *)(pbVar4 + 0xdc);
s.p = PTR_001cfd00;
return FUN_001b9e24(arg0, &s);
}
