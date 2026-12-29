// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00543010(void* arg0);
void* FUN_00190a78(void* arg0, uint32_t arg1, uint32_t arg2);
void* FUN_0017a570(uint32_t arg0);
void* FUN_002389c4(void* arg0);
void FUN_002343fc(void* arg0, const void* arg1, uint32_t arg2);
extern uint8_t g_001bd680;
extern void* g_001bd684;
extern void* g_001bd688;
extern "C" void* Auto_001bd5ac(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001bd5ac");
extern "C" void* Auto_001bd5ac(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint32_t r2 = 0u;
if (g_001bd680 != 0u) {
  r2 = FUN_00543010(g_001bd684);
}
(void)FUN_00190a78(g_001bd688, 4u, r2);
uint8_t* r5 = (uint8_t*)arg0 + 0x58;
void* allocated = FUN_0017a570(0x40u);
uint8_t* r4;
if (allocated == 0) {
  r4 = 0;
} else {
  r4 = (uint8_t*)FUN_002389c4(allocated);
}
uint8_t sp4 = 0u;
uint8_t sp0 = 5u;
FUN_002343fc(r4, &sp4, 1u);
FUN_002343fc(r4, &sp0, 1u);
FUN_002343fc(r4, r5, 4u);
FUN_002343fc(r4, arg1, 2u);
uint32_t val = *(uint32_t*)r5;
uint8_t b = (0x64u > (val >> 22)) ? 1u : 2u;
*(uint8_t*)(r4 + 0x39) = b;
return (void*)r4;
}
