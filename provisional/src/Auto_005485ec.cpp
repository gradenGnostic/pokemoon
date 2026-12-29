// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00190d98(uint32_t arg0);
void* FUN_00190d9c(uint32_t arg0);
void FUN_00100050(void* arg0, const void* arg1, uint32_t arg2, int32_t arg3);
extern "C" void Auto_005485ec(void* arg0) __asm__("Auto_005485ec");
extern "C" void Auto_005485ec(void* arg0) {
int32_t* pCount = (int32_t*)(uintptr_t)(*(uint32_t*)(uintptr_t)0x005486ac);
if (*pCount == -1) {
    uint8_t* tmp = (uint8_t*)FUN_00190d98(0xfffffff4u);
    if (tmp != 0) {
        *(uint32_t*)(tmp + 0) = 0x14u;
        *(int32_t*)(tmp + 4) = -1;
        FUN_00100050(tmp + 8, (const void*)(uintptr_t)(*(uint32_t*)(uintptr_t)0x005486b0), 0x14u, -1);
    }
}
{
    uint32_t count = (uint32_t)*pCount;
    uint8_t* buf = (uint8_t*)FUN_00190d9c(count * 20u);
    *(void**)((uint8_t*)arg0 + 8) = buf;
    uint32_t n = (uint32_t)*pCount;
    if (n != 0) {
        uint32_t v2 = *(uint32_t*)(uintptr_t)0x005486b4;
        uint32_t v3 = *(uint32_t*)(uintptr_t)0x005486b8;
        uint32_t i = 0;
        do {
            uint8_t* entry = buf + i * 20u;
            if (entry != 0) {
                *(uint32_t*)(entry + 0) = v2;
                *(uint32_t*)(entry + 4) = *(uint32_t*)((uint8_t*)arg0 + 0x24);
                *(uint8_t*)(entry + 8) = *(uint8_t*)((uint8_t*)arg0 + 0x28);
                *(uint32_t*)(entry + 0x0c) = *(uint32_t*)((uint8_t*)arg0 + 0x2c);
                *(uint8_t*)(entry + 0x10) = *(uint8_t*)((uint8_t*)arg0 + 0x30);
                *(uint32_t*)(entry + 0) = v3;
            }
            i = i + 1u;
        } while (i < (uint32_t)*pCount);
    }
}
}
