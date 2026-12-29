// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0035f0ec(void* arg0);
int32_t FUN_00106464(void* arg0, void* arg1, uint32_t arg2, void* arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7);
void FUN_00107750(int32_t arg0, uint32_t arg1);
extern uint32_t DAT_0035ee74;
extern uint32_t DAT_0035ee78;
extern uint32_t DAT_0035ee7c;
extern uint32_t DAT_0035ee80;
extern "C" void Auto_0035edf4(void* arg0) __asm__("Auto_0035edf4");
extern "C" void Auto_0035edf4(void* arg0) {
FUN_0035f0ec(*(void**)((uint8_t*)arg0 + 0x18));
void* v10 = *(void**)((uint8_t*)arg0 + 0x10);
uint8_t* v14 = (uint8_t*)*(void**)((uint8_t*)arg0 + 0x14);
uint32_t sum = *(uint32_t*)(v14 + 0x20) + *(uint32_t*)(v14 + 0x1c);
void* local18[1];
local18[0] = arg0;
uint32_t local20[4];
local20[0] = 4;
local20[1] = DAT_0035ee78;
local20[2] = DAT_0035ee7c;
local20[3] = DAT_0035ee80;
int32_t res = FUN_00106464(v10, (void*)local20, DAT_0035ee74, (void*)local18, sum, 0x10u, 0xFFFFFFFEu, 0u);
if (((uint32_t)res >> 31) != 0) {
    FUN_00107750(res, ((uint32_t)res >> 31));
}
}
