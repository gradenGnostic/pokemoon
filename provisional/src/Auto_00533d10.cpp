// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t* DAT_00533DB4;
void FUN_00144fd4(uint32_t);
uint32_t FUN_00534278(void);
uint32_t FUN_00144a04(uint32_t, uint32_t, void*, uint32_t);
uint32_t FUN_00144ae4(uint32_t, uint32_t);
uint32_t FUN_00144cf8(uint32_t);
extern "C" uint32_t* Auto_00533d10(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t* arg4) __asm__("Auto_00533d10");
extern "C" uint32_t* Auto_00533d10(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t* arg4) {
uint8_t* r4 = *(uint8_t**)((uint8_t*)arg0 + 0x30);
uint32_t local = 0;
uint32_t* r6 = arg4;
if (*(uint32_t*)(r4 + 4) == 0u) return DAT_00533DB4;
uint32_t h = *(uint32_t*)r4;
FUN_00144fd4(h);
if (FUN_00534278() != 0u) return (uint32_t*)1;
FUN_00144a04(h, 5u, &local, 0u);
if (FUN_00534278() != 0u) return (uint32_t*)1;
FUN_00144ae4(h, arg3);
uint32_t r5 = FUN_00534278();
if (r5 != 0u) return (uint32_t*)r5;
FUN_00144cf8(h);
if (FUN_00534278() != 0u) return (uint32_t*)1;
if (r6 != 0) *r6 = local;
return (uint32_t*)r5;
}
