// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* DAT_004C6E50;
extern void* DAT_004C6E54;
extern void* DAT_004C6E58;
extern void* DAT_004C6E5C;
extern void FUN_00106398(void* arg0);
extern void FUN_0030299C(void* arg0, void* arg1, void* arg2);
extern "C" void Auto_004c6dfc() __asm__("Auto_004c6dfc");
extern "C" void Auto_004c6dfc() {
uint8_t* base = DAT_004C6E50;
*(uint32_t*)(base + 0) = 0;
*(uint32_t*)(base + 4) = 0;
*(uint32_t*)(base + 8) = 0;
*(uint32_t*)(base + 12) = 0;
*(uint32_t*)(base + 16) = 0xFFFFFFFFU;
*(uint32_t*)(base + 20) = 0;
*(base + 0x131C) = 0;
FUN_00106398(base + 8);
*(uintptr_t*)(base + 0x1324) = (uintptr_t)DAT_004C6E54;
FUN_0030299C(base, DAT_004C6E5C, DAT_004C6E58);
return;
}
