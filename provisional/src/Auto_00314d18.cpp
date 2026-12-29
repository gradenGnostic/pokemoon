// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00314b34(uint32_t,uint32_t);
void FUN_0034008c(void*,void*);
extern uint8_t g_00314de8[8];
extern void* g_00314dec;
extern "C" bool Auto_00314d18(uint16_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00314d18");
extern "C" bool Auto_00314d18(uint16_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
if (arg0[0] == arg1 && *((uint8_t*)arg0 + 2) == arg2) return false;
uint32_t v = FUN_00314b34(arg1,arg2);
uint8_t sp[0x40];
*(uint8_t*)(sp + 0xc) = 0xff;
*(int32_t*)(sp + 0x4) = -1;
*(uint8_t*)(sp + 0xd) = 0x10;
*(uint32_t*)(sp + 0x10) = 0;
*(uint32_t*)(sp + 0x18) = 0;
*(uint32_t*)(sp + 0x1c) = 4;
*(uint32_t*)(sp + 0x20) = arg3;
*(uint32_t*)(sp + 0x24) = 0;
*(uint8_t*)(sp + 0x28) = 0;
*(uint32_t*)(sp + 0x2c) = 0;
*(uint32_t*)(sp + 0x30) = 0;
*(uint32_t*)(sp + 0x34) = 0;
*(uint32_t*)(sp + 0x38) = 0;
*(uint32_t*)(sp + 0x14) = 0xdc;
*(uint32_t*)(sp + 0x8) = v;
*(uint32_t*)(sp + 0x0) = *(uint32_t*)(g_00314de8 + 4);
*(uint32_t*)(sp + 0x10) = *(uint32_t*)((uint8_t*)arg0 + 4);
void* obj = g_00314dec;
FUN_0034008c(obj,sp);
*(uint16_t*)arg0 = (uint16_t)arg1;
*((uint8_t*)arg0 + 2) = (uint8_t)arg2;
*((uint8_t*)arg0 + 8) = 0;
return true;
}
