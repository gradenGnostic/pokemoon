// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* DAT_001d9218;
extern void** DAT_001d921c;
extern void* DAT_001d9220;
extern uint32_t* DAT_001d9224;
extern uint8_t DAT_001d9228;
extern void* DAT_001d922c;
extern uint32_t FUN_00543010(void* arg0);
extern void* FUN_00190a78(void* arg0, uint32_t arg1, uint32_t arg2);
extern void FUN_001cd418(void* arg0);
extern uint32_t FUN_0047cf40(void* arg0);
extern void FUN_001b9e24(void* arg0, void* arg1);
extern void FUN_00230010(void* arg0, uint32_t arg1);
extern "C" void Auto_001d9168(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001d9168");
extern "C" void Auto_001d9168(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t v = 0;
if (*DAT_001d9218 != 0) v = FUN_00543010(*DAT_001d921c);
void* p = FUN_00190a78(DAT_001d9220, 4, v);
FUN_001cd418(*(void**)((uint8_t*)p + 0x18));
v = 0;
if (*DAT_001d9218 != 0) v = FUN_00543010(*DAT_001d921c);
p = FUN_00190a78(DAT_001d9220, 4, v);
if (FUN_0047cf40(*(void**)((uint8_t*)p + 0x18)) == 0) {
    FUN_00230010(arg0, 0x32);
    return;
}
{
    uintptr_t s[4];
    s[0] = (uintptr_t)DAT_001d922c;
    s[1] = DAT_001d9224[0];
    s[2] = DAT_001d9224[1];
    s[3] = (uintptr_t)&DAT_001d9228;
    FUN_001b9e24(arg0, s);
}
}
