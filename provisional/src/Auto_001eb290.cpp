// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_001eb2f0;
extern void* DAT_001eb2f4;
extern uint8_t* DAT_001eb2f8;
extern void* DAT_001eb2fc;
extern uint32_t FUN_00543010(void*);
extern void* FUN_002302d8(void*);
extern void FUN_0017a54c(void*);
extern "C" void Auto_001eb290(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001eb290");
extern "C" void Auto_001eb290(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t* r6 = arg0; *(void**)r6 = DAT_001eb2f0; void* r4 = DAT_001eb2f4; uint32_t r5 = 0; uint8_t* fp = DAT_001eb2f8; if (*fp != 0) { void* dp = DAT_001eb2fc; void* d = *(void**)dp; uint32_t r0 = FUN_00543010(d); if (r0 != 0) { void* r1 = *(void**)((uint8_t*)r4 + 8); *((uint8_t*)r1 + r0) = 0; void* r0ret = FUN_002302d8(r6); FUN_0017a54c(r0ret); return; } } *((uint8_t*)r4 + 0xc) = 0; void* r0ret = FUN_002302d8(r6); FUN_0017a54c(r0ret);
}
