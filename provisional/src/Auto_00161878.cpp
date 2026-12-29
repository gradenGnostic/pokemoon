// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_001618ec;
extern void FUN_00358090(void* arg0);
extern void FUN_001623cc(void* arg0, void* arg1);
extern void* FUN_002c72a0(void* arg0);
extern void* FUN_0057e460(void* arg0);
extern void* FUN_00336e6c(void* arg0);
extern void FUN_0030181c(void* arg0);
extern "C" void Auto_00161878(uint32_t* arg0, int32_t arg1) __asm__("Auto_00161878");
extern "C" void Auto_00161878(uint32_t* arg0, int32_t arg1) {
uint8_t* base = (uint8_t*)arg0;
*(uint32_t*)base = DAT_001618ec;
base = base + 0x90;
for (uint32_t i = 0; i < 0x20; i++) {
    uint32_t* slot = (uint32_t*)(base + (i << 6) + 4);
    uint32_t p = *slot;
    if (p != 0) {
        FUN_00358090((void*)(uintptr_t)p);
        *slot = 0;
    }
    FUN_001623cc((void*)base, (void*)slot);
}
void* r = FUN_002c72a0((void*)(base - 0x2c));
r = FUN_0057e460((void*)((uint8_t*)r - 0x2c));
r = FUN_00336e6c((void*)((uint8_t*)r - 0x38));
FUN_0030181c(r);
}
