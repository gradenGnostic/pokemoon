// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_005301f0(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t* arg4, uint32_t* arg5) __asm__("Auto_005301f0");
extern "C" void Auto_005301f0(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t* arg4, uint32_t* arg5) {
void* table = *(void**)((uint8_t*)arg0 + 0x0c);
uint32_t local[3];
local[0] = arg2;
local[1] = arg3;
local[2] = arg1;
int32_t (*fn)(void*, uint32_t, uint32_t, void*) = *(int32_t (**)(void*, uint32_t, uint32_t, void*))((uint8_t*)table + 0x04);
int32_t ret = fn(table, 0, 0, local);
if (ret == 0) {
    *arg4 = local[1];
    *arg5 = local[2];
}
}
