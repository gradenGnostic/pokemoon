// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00361c58(uint32_t);
extern "C" int32_t Auto_005811a0(int32_t arg0) __asm__("Auto_005811a0");
extern "C" int32_t Auto_005811a0(int32_t arg0) {
uint32_t* base = (uint32_t*)(uintptr_t)arg0;
uint32_t i = 0;
uint32_t count = *(uint32_t*)((uintptr_t)base + 0x30);
if (count > 0u) {
    do {
        count = *(uint32_t*)((uintptr_t)base + 0x30);
        if (i < count) {
            uint32_t elem = *(uint32_t*)((uintptr_t)base + (i << 2));
            if (elem != 0u) {
                FUN_00361c58(elem);
                elem = *(uint32_t*)((uintptr_t)base + (i << 2));
                if (elem != 0u) {
                    uint32_t* vt = *(uint32_t**)(uintptr_t)elem;
                    ((void(*)(uint32_t))(uintptr_t)vt[1])(elem);
                    *(uint32_t*)((uintptr_t)base + (i << 2)) = 0u;
                }
            }
        }
        count = *(uint32_t*)((uintptr_t)base + 0x30);
        ++i;
    } while (i < count);
}
*(uint32_t*)((uintptr_t)base + 0x30) = 0u;
return (int32_t)(uintptr_t)base;
}
