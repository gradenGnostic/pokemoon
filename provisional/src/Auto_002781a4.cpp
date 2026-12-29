// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_00278220[];
extern void* FUN_002793a4(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern void FUN_00278298(void* arg0, void* arg1);
extern "C" void Auto_002781a4(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, int32_t arg4) __asm__("Auto_002781a4");
extern "C" void Auto_002781a4(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, int32_t arg4) {
if (arg4 == 0) {
    return;
}
uint32_t range = arg0 + 0xE1000000u;
if (range >= 0x00600000u) {
    return;
}
uint8_t buf[32];
uint8_t* g = DAT_00278220;
uint8_t* obj = *(uint8_t**)((void*)(g + 4));
*(uint32_t*)((void*)(buf + 0)) = *(uint32_t*)((void*)(obj + 0));
*(uint32_t*)((void*)(buf + 0x10)) = *(uint32_t*)((void*)(obj + 0x10));
*(uint32_t*)((void*)(buf + 0x14)) = *(uint32_t*)((void*)(obj + 0x14));
*(uint32_t*)((void*)(buf + 0x18)) = *(uint32_t*)((void*)(obj + 0x18));
buf[0] = 0;
buf[3] = g[0];
*(uint32_t*)((void*)(buf + 4)) = arg1;
*(uint32_t*)((void*)(buf + 8)) = arg0;
*(uint32_t*)((void*)(buf + 0x0c)) = arg2;
*(uint32_t*)((void*)(buf + 0x1c)) = arg3;
void* r = FUN_002793a4(arg0, arg1, arg2, arg3);
FUN_00278298((uint8_t*)r + 0x58, (void*)buf);
}
