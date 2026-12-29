// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001b9e64(void* arg0, uint32_t arg1, void* arg2);
void* FUN_001e82f0(void* arg0, uint32_t arg1);
void* FUN_00236ed4(void* arg0, uint32_t arg1);
void* FUN_002fe954(void* arg0, uint32_t arg1);
extern uint32_t DAT_00552798;
extern uint32_t DAT_0055279c;
extern "C" void* Auto_005526c4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_005526c4");
extern "C" void* Auto_005526c4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t local = arg3;
uint8_t* obj = (uint8_t*)FUN_001b9e64(arg0, 2, (void*)&local);
*(uint32_t*)(void*)obj = DAT_00552798;
*(uint32_t*)(void*)(obj + 0x68) = 0;
*(uint32_t*)(void*)(obj + 0x6c) = 0;
*(uint32_t*)(void*)(obj + 0x70) = 0;
obj[0x74] = 1;
*(uint32_t*)(void*)(obj + 0x78) = 0;
uint8_t* r = (uint8_t*)FUN_001e82f0(obj + 0x80, 0);
r = r - 0x80;
*(uint32_t*)(void*)(r + 0xf8) = 0;
*(uint32_t*)(void*)(r + 0xfc) = 0;
uint8_t* r2 = (uint8_t*)FUN_00236ed4(r + 0x100, DAT_0055279c);
*(uint32_t*)(void*)(r2 + 8) = 0;
uint8_t* base = r2 - 0x100;
*(uint32_t*)(void*)(r2 + 0x0c) = 0;
{
    uint8_t* p = r2 + 0x10;
    *(uint32_t*)(void*)p = 0;
    *(uint32_t*)(void*)(p + 4) = 0;
    *(uint32_t*)(void*)(p + 8) = 0;
}
FUN_002fe954(base + 0x120, 0x160);
FUN_002fe954(base + 0x280, 0x160);
*(uint32_t*)(void*)(base + 0x3e0) = 0;
*(uint32_t*)(void*)(base + 0x3e4) = 0;
*(uint32_t*)(void*)(base + 0x3e8) = 0;
*(uint32_t*)(void*)(base + 0x3ec) = 0;
*(uint32_t*)(void*)(base + 0x3f0) = 0;
*(uint32_t*)(void*)(base + 0x3f4) = 0;
*(uint32_t*)(void*)(base + 0x3f8) = 0;
*(uint32_t*)(void*)(base + 0x3fc) = 0;
*(uint32_t*)(void*)(base + 0x400) = 0;
*(uint32_t*)(void*)(base + 0x404) = 0;
base[0x408] = 0;
*(uint32_t*)(void*)(base + 0x40c) = 0;
base[0x410] = 0;
*(uint32_t*)(void*)(base + 0x414) = 0;
base[0x418] = 0;
return (void*)base;
}
