// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00182e48(void* arg0, uint32_t arg1);
void* FUN_00236e78(void* arg0, void* arg1);
uint32_t FUN_001d1100(void* arg0, uint8_t arg1);
void FUN_00236f84(void* arg0);
extern void* DAT_001f84d8;
extern void* DAT_001f84dc;
extern void* DAT_001f84e0;
extern void* DAT_001f84e4;
extern void* DAT_001f84e8;
extern void* DAT_001f84ec;
extern void* DAT_001f84f0;
extern "C" void* Auto_001f83fc(void* arg0, uint32_t arg1) __asm__("Auto_001f83fc");
extern "C" void* Auto_001f83fc(void* arg0, uint32_t arg1) {
void* r4 = FUN_00182e48(arg0, arg1);
*(void**)r4 = DAT_001f84d8;
uint8_t sp[12];
void* r5 = DAT_001f84e0;
void* t = FUN_00236e78(sp, DAT_001f84dc);
uint8_t b = (uint8_t)*(uint32_t*)((uint8_t*)r5 + 0x20);
*(uint16_t*)((uint8_t*)r4 + 0x32) = (uint16_t)FUN_001d1100(t, b);
FUN_00236f84(sp);
t = FUN_00236e78(sp, DAT_001f84e4);
b = (uint8_t)*(uint32_t*)((uint8_t*)r5 + 0x20);
*(uint16_t*)((uint8_t*)r4 + 0x34) = (uint16_t)FUN_001d1100(t, b);
FUN_00236f84(sp);
t = FUN_00236e78(sp, DAT_001f84e8);
b = (uint8_t)*(uint32_t*)((uint8_t*)r5 + 0x20);
*(uint16_t*)((uint8_t*)r4 + 0x36) = (uint16_t)FUN_001d1100(t, b);
FUN_00236f84(sp);
t = FUN_00236e78(sp, DAT_001f84ec);
b = (uint8_t)*(uint32_t*)((uint8_t*)r5 + 0x20);
*(uint16_t*)((uint8_t*)r4 + 0x38) = (uint16_t)FUN_001d1100(t, b);
FUN_00236f84(sp);
t = FUN_00236e78(sp, DAT_001f84f0);
b = (uint8_t)*(uint32_t*)((uint8_t*)r5 + 0x20);
*(uint16_t*)((uint8_t*)r4 + 0x3a) = (uint16_t)FUN_001d1100(t, b);
FUN_00236f84(sp);
return r4;
}
