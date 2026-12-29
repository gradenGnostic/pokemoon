// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00105100();
void FUN_00105034(uint32_t, uint32_t);
int32_t FUN_00105110(uint32_t, uint32_t, uint32_t);
void FUN_00107d1c();
void FUN_001052ac(uint32_t);
void FUN_00107e14();
uint8_t* G_001046D8_FLAGPTR;
uint32_t G_001046D8_GLOBAL;
extern "C" int32_t Auto_001046d8(uint32_t arg0) __asm__("Auto_001046d8");
extern "C" int32_t Auto_001046d8(uint32_t arg0) {
if (FUN_00105100() != 0) return 0;
G_001046D8_FLAGPTR[3] = 1;
FUN_00105034(G_001046D8_GLOBAL, 0x100);
int32_t r0 = FUN_00105110(0x300, arg0 & ~7u, 0xF);
if (r0 < 0) return r0;
FUN_00107d1c();
FUN_001052ac(0);
FUN_00107e14();
return 0;
}
