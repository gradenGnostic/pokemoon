// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_001cabd0;
extern uint32_t DAT_001cabd4;
void FUN_0053e594(void*, void*);
void FUN_0017d4d0(void*, uint32_t, void*, void*);
void* FUN_0047e210(void*);
void FUN_002343fc(void*, void*, uint32_t);
void* FUN_00240c90(void*);
void FUN_00240ce4(void*, void*);
extern "C" void Auto_001cab08(void* arg0, void* arg1) __asm__("Auto_001cab08");
extern "C" void Auto_001cab08(void* arg0, void* arg1) {
void* r4 = arg1;
uint16_t a1 = *(uint16_t*)((uint8_t*)arg1 + 0x32);
uint16_t a0 = *(uint16_t*)((uint8_t*)arg0 + 0x32);
uint32_t sp[12] = {0};
if (a1 != a0) {
    sp[4] = DAT_001cabd4;
    void* r0 = FUN_00240c90(&sp[1]);
    FUN_00240ce4((uint8_t*)arg1 + 0x40, r0);
    return;
}
void* r0p = *(void**)((uint8_t*)arg1 + 0x34);
void* r6 = *(void**)((uint8_t*)arg1 + 0x14);
void* r5 = r0p;
FUN_0053e594(r0p, &sp[2]);
if (*(uint8_t*)((uint8_t*)r5 + 4) == 0) {
    FUN_0017d4d0(r6, sp[2], &sp[8], &sp[9]);
    void* r5v = FUN_0047e210(arg1);
    FUN_002343fc(r5v, &sp[8], 4);
    FUN_002343fc(r5v, &sp[9], 4);
}
sp[7] = DAT_001cabd0;
void* r0ret = FUN_00240c90(&sp[4]);
FUN_00240ce4((uint8_t*)arg1 + 0x40, r0ret);
}
