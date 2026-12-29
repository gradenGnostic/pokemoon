// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0049b7d0(uint32_t arg0, uint32_t arg1);
int32_t FUN_004a2d78(void* arg0);
void FUN_0045f4d4(void* arg0);
void* FUN_002d7e0c(void* arg0);
void FUN_00421510(void* arg0, void* arg1);
void FUN_00421624(void* arg0, int32_t arg1);
extern "C" uint32_t Auto_004218b8(void* arg0, void* arg1) __asm__("Auto_004218b8");
extern "C" uint32_t Auto_004218b8(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* other = (uint8_t*)arg1;
int32_t state = *(int32_t*)(self + 8);
if (state == 0) {
    uint32_t v0 = *(uint32_t*)(other + 0x14);
    uint32_t v1 = *(uint32_t*)(self + 0x34);
    if (FUN_0049b7d0(v0, v1) != 0) {
        return 0;
    }
    if (FUN_004a2d78(self) != 0) {
        return 1;
    }
    uint8_t* p = (uint8_t*)(uintptr_t)*(uint32_t*)(self + 0x30);
    uint8_t mode = *(uint8_t*)(p + 0x408);
    if (mode == 0) {
        return 1;
    }
    if (mode == 1) {
        if (p != 0) {
            FUN_0045f4d4(p);
        }
        uint8_t* obj = (uint8_t*)FUN_002d7e0c(other);
        *(uint8_t*)(obj + 0x54) = 3;
        *(uint32_t*)(obj + 0xB4) = (uint32_t)(uintptr_t)(self + 0x20);
        *(int32_t*)(self + 8) = 1;
        uint8_t* p2 = (uint8_t*)(uintptr_t)*(uint32_t*)(self + 0x30);
        *(uint8_t*)(p2 + 0x408) = 0;
        return 0;
    }
    if (mode == 2) {
        FUN_00421510(self, other);
        *(int32_t*)(self + 8) = 3;
        uint8_t* p2 = (uint8_t*)(uintptr_t)*(uint32_t*)(self + 0x30);
        *(uint8_t*)(p2 + 0x408) = 0;
        return 0;
    }
    {
        uint8_t* p2 = (uint8_t*)(uintptr_t)*(uint32_t*)(self + 0x30);
        *(uint8_t*)(p2 + 0x408) = 0;
    }
    return 0;
} else if (state == 2) {
    if (FUN_004a2d78(self) != 0) {
        return 1;
    }
    uint8_t* p = (uint8_t*)(uintptr_t)*(uint32_t*)(self + 0x30);
    if (*(int32_t*)(p + 0x1C) != 0) {
        return 0;
    }
    if (*(uint8_t*)(self + 0x2C) == 0xFE) {
        FUN_00421624(self, 0);
    } else {
        FUN_00421624(self, 1);
    }
    *(int32_t*)(self + 8) = 0;
    return 0;
} else if (state == 3) {
    return 1;
}
return 0;
}
