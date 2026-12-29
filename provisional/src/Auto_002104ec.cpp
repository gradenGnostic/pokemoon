// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0053e534(void* arg0, void* arg1);
void FUN_0053e594(void* arg0, void* arg1);
void FUN_00179480(void* arg0, void* arg1);
void FUN_0053e668(void* arg0, void* arg1);
void FUN_00241f4c(void* arg0, void* arg1);
extern "C" void Auto_002104ec(void* arg0, void* arg1) __asm__("Auto_002104ec");
extern "C" void Auto_002104ec(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* out = (uint8_t*)arg1;
uint32_t local8 = 0;
out[4] = 0;
int8_t modeFlag = (int8_t)self[0x3B];
if (modeFlag == 0) {
    FUN_0053e534(self, out + 4);
    if (self[4] != 0) {
        return;
    }
    FUN_0053e594(self, &local8);
    if (self[4] != 0) {
        return;
    }
}
uint32_t oldCursor = 0;
__builtin_memcpy(&oldCursor, self + 0x0C, 4);
if (self[4] != 0) {
    return;
}
FUN_00179480(self, out + 5);
if (self[4] != 0) {
    return;
}
FUN_0053e594(self, out + 8);
if (self[4] != 0) {
    return;
}
{
    uint32_t desc32 = 0;
    __builtin_memcpy(&desc32, self + 8, 4);
    uint8_t* desc = (uint8_t*)(__UINTPTR_TYPE__)desc32;
    uint32_t cursor = 0;
    uint32_t limit = 0;
    __builtin_memcpy(&cursor, self + 0x0C, 4);
    __builtin_memcpy(&limit, desc + 0x10, 4);
    if ((limit - cursor) < 4) {
        self[4] = 1;
        uint32_t zero = 0;
        __builtin_memcpy(out + 0x0C, &zero, 4);
    } else {
        uint32_t baseOff = 0;
        uint32_t base32 = 0;
        __builtin_memcpy(&baseOff, desc + 0x0C, 4);
        __builtin_memcpy(&base32, desc + 0x18, 4);
        uint8_t* p = (uint8_t*)(__UINTPTR_TYPE__)base32 + baseOff + cursor;
        uint32_t v = (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
        __builtin_memcpy(out + 0x0C, &v, 4);
        uint32_t newCursor = cursor + 4;
        __builtin_memcpy(self + 0x0C, &newCursor, 4);
    }
}
if (self[4] != 0) {
    return;
}
{
    uint8_t local18[8] = {0, 0, 0, 0, 0, 0, 0, 0};
    FUN_0053e668(self, local18);
    FUN_00241f4c(out + 0x10, local18);
}
if (self[4] == 0 && modeFlag == 0) {
    uint32_t cur = 0;
    __builtin_memcpy(&cur, self + 0x0C, 4);
    uint32_t expected = local8 + oldCursor;
    if (cur > expected) {
        self[4] = 1;
    } else {
        uint32_t desc32b = 0;
        __builtin_memcpy(&desc32b, self + 8, 4);
        uint8_t* desc2 = (uint8_t*)(__UINTPTR_TYPE__)desc32b;
        uint32_t limit2 = 0;
        __builtin_memcpy(&limit2, desc2 + 0x10, 4);
        if (limit2 >= expected) {
            __builtin_memcpy(self + 0x0C, &expected, 4);
        } else {
            self[4] = 1;
        }
    }
}
}
