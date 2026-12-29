// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_002793a4(void* arg0);
void FUN_00278298(void* arg0, void* arg1);
extern uint8_t g_00278e90[];
extern "C" void Auto_00278e28(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6) __asm__("Auto_00278e28");
extern "C" void Auto_00278e28(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6) {
uint32_t packed1;
uint32_t packed2;
uint8_t* base;
uint8_t* obj;
uint8_t buf[0x24];
void* r;

packed1 = (arg1 & 0xFFFFu) | (arg2 << 16);
packed2 = (arg4 & 0xFFFFu) | (arg5 << 16);
base = g_00278e90;
obj = *(uint8_t**)(base + 4);
*(uint32_t*)(buf + 0x00) = *(uint32_t*)(obj + 0x00);
*(uint32_t*)(buf + 0x18) = *(uint32_t*)(obj + 0x18);
*(uint32_t*)(buf + 0x1c) = *(uint32_t*)(obj + 0x1c);
buf[0] = 3;
buf[3] = base[0];
*(uint32_t*)(buf + 0x04) = arg0;
*(uint32_t*)(buf + 0x08) = arg3;
*(uint32_t*)(buf + 0x0c) = packed1;
*(uint32_t*)(buf + 0x10) = packed2;
*(uint32_t*)(buf + 0x14) = arg6;
r = FUN_002793a4((void*)arg0);
FUN_00278298((void*)((uint8_t*)r + 0x58), (void*)buf);
}
