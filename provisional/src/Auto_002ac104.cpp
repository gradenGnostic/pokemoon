// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_002ac130;
extern void FUN_002abfdc(void*);
extern void* FUN_002ab1a8(void*);
extern "C" void* Auto_002ac104(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_002ac104");
extern "C" void* Auto_002ac104(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) {
uintptr_t v = (uintptr_t)DAT_002ac130;
*(uintptr_t*)((uint8_t*)arg0 + 0x0) = v;
*(uintptr_t*)((uint8_t*)arg0 + 0x5c) = v + 0x24;
FUN_002abfdc(arg0);
return FUN_002ab1a8(arg0);
}
