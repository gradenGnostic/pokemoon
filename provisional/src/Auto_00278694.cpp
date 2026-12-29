// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_002793a4(void);
uint32_t FUN_00278298(uint32_t, uint8_t*);
extern uint32_t g_002786f4;
extern "C" uint32_t Auto_00278694(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, int32_t arg4, uint32_t arg5, int32_t arg6, uint32_t arg7) __asm__("Auto_00278694");
extern "C" uint32_t Auto_00278694(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, int32_t arg4, uint32_t arg5, int32_t arg6, uint32_t arg7) {
uint32_t g = g_002786f4;
uint8_t *obj = (uint8_t *)(uintptr_t)g;
uint32_t *t = (uint32_t *)(uintptr_t)*(uint32_t *)(obj + 4);
uint32_t ip = t[0];
uint32_t sbv = *(uint32_t *)((uint8_t *)t + 0x1c);
uint32_t local[9];
local[0] = ip;
((uint8_t *)local)[0] = 4;
((uint8_t *)local)[3] = *(uint8_t *)obj;
local[1] = arg0;
local[2] = arg1;
local[3] = arg2;
local[4] = arg3 | ((uint32_t)arg4 << 16);
local[5] = arg5 | ((uint32_t)arg6 << 16);
local[6] = arg7;
local[7] = sbv;
uint32_t r0 = FUN_002793a4();
return FUN_00278298(r0 + 0x58, (uint8_t *)local);
}
