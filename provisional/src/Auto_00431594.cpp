// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00492d4c(void*, int32_t);
uint32_t FUN_004935ac(void*);
int32_t FUN_00491ef0(void*);
int32_t FUN_0049342c(void*, int32_t);
void FUN_0031bb4c(void*, int32_t);
void FUN_00446094(void*, void*);
extern "C" void Auto_00431594(uint8_t* arg0, void* arg1) __asm__("Auto_00431594");
extern "C" void Auto_00431594(uint8_t* arg0, void* arg1) {
if (FUN_00492d4c(arg1, 2) != 0) return;
uint32_t v = FUN_004935ac(arg1);
if (v != 0x287) return;
if (FUN_00491ef0(arg1) != 1) return;
if (FUN_0049342c(arg1, 0x224) != 0) return;
FUN_0031bb4c(arg1, 0);
FUN_00446094(*(uint8_t**)(arg0 + 4) + 0x2394, arg1);
}
