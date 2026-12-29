// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* FUN_00258660(void* arg0, uint32_t arg1);
extern "C" uint64_t svcGetSystemTick(void);
extern "C" uint64_t FUN_0011704c(uint64_t arg0, uint64_t arg1);
extern "C" uint32_t FUN_001716ac(uintptr_t arg0, uint32_t arg1);
extern "C" void FUN_001082d0(void* arg0, uint32_t arg1);
extern uint32_t DAT_00252690;
extern uint32_t DAT_00252694;
extern uint32_t DAT_00252698;
extern uintptr_t PTR_0025269c;
extern uintptr_t PTR_002526a0;
extern uintptr_t PTR_002526a4;
extern "C" void* Auto_00252530(void* arg0, void* arg1) __asm__("Auto_00252530");
extern "C" void* Auto_00252530(void* arg0, void* arg1) {
uint8_t* base = (uint8_t*)arg0;
uint8_t* src = (uint8_t*)arg1;
*(uint32_t*)(base + 0x00) = DAT_00252690;
*(uint32_t*)(base + 0x54) = 0u;
*(uint32_t*)(base + 0x5C) = 0u;
*(uint32_t*)(base + 0x60) = 0u;
*(uint32_t*)(base + 0x94) = 0u;
*(uint32_t*)(base + 0x98) = 0u;
base = (uint8_t*)FUN_00258660((void*)(base + 0x9C), 1u) - 0x9C;
*(uint32_t*)(base + 0xBC) = 1u;
*(uint32_t*)(base + 0xB8) = 0u;
{
    uint64_t tick = svcGetSystemTick();
    *(uint32_t*)(base + 0xC0) = (uint32_t)tick;
    *(uint32_t*)(base + 0xC4) = (uint32_t)(tick >> 32);
}
{
    uint64_t q = FUN_0011704c(((uint64_t)DAT_00252694 << 32), 1000ull);
    uint64_t v = q * 2ull;
    *(uint32_t*)(base + 0xC8) = (uint32_t)v;
    *(uint32_t*)(base + 0xCC) = (uint32_t)(v >> 32);
}
*(uint32_t*)((uint8_t*)PTR_0025269c + (uintptr_t)base) = DAT_00252698;
{
    uint32_t r = FUN_001716ac(PTR_0025269c, DAT_00252698);
    *(uint8_t*)((uint8_t*)PTR_002526a0 + (uintptr_t)base) = (uint8_t)r;
}
base = (uint8_t*)FUN_00258660((void*)(base + 0x1158), 2u) - 0x1158;
*(uint32_t*)(base + 0xA8) = *(uint32_t*)(src + 0x0);
*(uint32_t*)(base + 0xAC) = *(uint32_t*)(src + 0x4);
*(uint32_t*)(base + 0xB0) = *(uint32_t*)(src + 0x8);
*(uint32_t*)(base + 0xB4) = *(uint32_t*)(src + 0xC);
*(uint16_t*)(base + 0x4) = (uint16_t)0;
*(uint32_t*)(base + 0x10) = 0u;
*(uint32_t*)(base + 0x14) = 0u;
*(uint32_t*)(base + 0x18) = 0u;
*(uint32_t*)(base + 0x1C) = 0u;
*(uint32_t*)(base + 0x20) = 0u;
*(uint32_t*)(base + 0x8) = 3u;
*(uint32_t*)(base + 0x24) = 0u;
*(uint32_t*)(base + 0x58) = 0u;
*(uint32_t*)(base + 0x4C) = 0u;
*(uint32_t*)(base + 0x50) = 0u;
FUN_001082d0((void*)(base + 0x94), 0u);
FUN_001082d0((void*)(base + 0x5C), 1u);
*(uint32_t*)(base + 0x28) = 0u;
*(uint32_t*)((uint8_t*)PTR_0025269c + (uintptr_t)base) = 0u;
*(uint32_t*)((uint8_t*)PTR_002526a4 + 0x30) = *(uint32_t*)(base + 0xAC);
*(uint32_t*)((uint8_t*)PTR_002526a4 + 0x34) = *(uint32_t*)(base + 0xB4);
return (void*)base;
}
