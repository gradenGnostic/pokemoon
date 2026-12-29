// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00272e48(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6);
void FUN_0026d5e8(void* arg0);
extern "C" uint32_t Auto_00269538(uint32_t* arg0, uint32_t* arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_00269538");
extern "C" uint32_t Auto_00269538(uint32_t* arg0, uint32_t* arg1, int32_t arg2, uint32_t arg3) {
if (*(uint8_t*)((uint8_t*)arg0 + 4) == 0) {
    return 0;
}
{
    uint8_t* obj = (uint8_t*)(uintptr_t)(*(uint32_t*)arg0);
    if (FUN_00272e48((void*)obj, 0, 0, (uint32_t)arg2, (uint32_t)arg3, 0, 0) == 0) {
        return 0;
    }
    FUN_0026d5e8((void*)obj);
    if (*(uint8_t*)(obj + 0x44) != 0) {
        return 0;
    }
    {
        uint32_t p = *(uint32_t*)(obj + 0x34);
        if (p == 0) {
            *(uint8_t*)(obj + 0x44) = 0xdf;
            return 0;
        }
        {
            uint8_t* ptr = (uint8_t*)(uintptr_t)p;
            uint16_t raw = *(uint16_t*)(ptr + 2);
            uint32_t offset = (uint32_t)((uintptr_t)ptr - (uintptr_t)arg2);
            uint32_t swapped = (uint32_t)((uint16_t)((raw >> 8) | (uint16_t)(raw << 8)));
            uint32_t size2 = swapped + 2;
            uint32_t total = offset + size2;
            uint32_t remaining = (uint32_t)arg3 - total;
            if (offset == 0) {
                return 0;
            }
            if (remaining == 0) {
                return 0;
            }
            if ((uint32_t)arg3 <= (offset + remaining)) {
                return 0;
            }
            arg1[0] = (uint32_t)arg2;
            arg1[1] = offset;
            arg1[2] = (uint32_t)(uintptr_t)(ptr + size2);
            arg1[3] = remaining;
            return 1;
        }
    }
}
}
