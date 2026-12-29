// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_00278520[];
extern void* FUN_002793a4(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern void FUN_00278298(void* arg0, void* arg1);
extern "C" void Auto_002784b4(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint16_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint16_t arg7) __asm__("Auto_002784b4");
extern "C" void Auto_002784b4(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint16_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint16_t arg7) {
uint8_t buf[32];
uint8_t* g = DAT_00278520;
uint8_t* obj = *(uint8_t**)((void*)(g + 4));
*(uint32_t*)((void*)(buf + 0)) = *(uint32_t*)((void*)(obj + 0));
*(uint32_t*)((void*)(buf + 0x1c)) = *(uint32_t*)((void*)(obj + 0x1c));
buf[0] = 2;
buf[3] = g[0];
*(uint32_t*)((void*)(buf + 4)) = arg0;
*(uint32_t*)((void*)(buf + 8)) = arg2;
*(uint32_t*)((void*)(buf + 0x0c)) = arg1;
*(uint32_t*)((void*)(buf + 0x10)) = arg4;
*(uint32_t*)((void*)(buf + 0x14)) = arg6;
*(uint32_t*)((void*)(buf + 0x18)) = arg5;
*(uint16_t*)((void*)(buf + 0x1c)) = arg3;
*(uint16_t*)((void*)(buf + 0x1e)) = arg7;
void* r = FUN_002793a4(arg0, arg1, arg2, arg3);
FUN_00278298((uint8_t*)r + 0x58, (void*)buf);
}
