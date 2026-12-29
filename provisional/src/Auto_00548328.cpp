// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00190d98(int32_t);
void* FUN_00190d9c(int32_t);
void* FUN_00100050(void*, void*, int32_t, int32_t);
extern "C" void Auto_00548328(int32_t* arg0) __asm__("Auto_00548328");
extern "C" void Auto_00548328(int32_t* arg0) {
uint8_t* o = (uint8_t*)arg0;
int32_t* countPtr = (int32_t*)(uintptr_t)*(uint32_t*)(uintptr_t)0x005483E8;
int32_t count = *countPtr;
if (count == -1) {
    void* ret = FUN_00190d98(-12);
    if (ret) {
        uint8_t* original = (uint8_t*)ret;
        *(int32_t*)(original + 0) = 0x14;
        *(int32_t*)(original + 4) = -1;
        FUN_00100050((uint8_t*)ret + 8, (void*)(uintptr_t)*(uint32_t*)(uintptr_t)0x005483EC, 20, -1);
    }
}
count = *countPtr;
void* arr = FUN_00190d9c(count * 20);
*(uint32_t*)(o + 0x08) = (uint32_t)(uintptr_t)arr;
count = *countPtr;
uint32_t uc = (uint32_t)count;
for (uint32_t i = 0; i < uc; ++i) {
    uint8_t* elem = (uint8_t*)arr + (uintptr_t)i * 20;
    if (!elem) continue;
    *(uint32_t*)(elem + 0) = *(uint32_t*)(uintptr_t)0x005483F0;
    *(int32_t*)(elem + 4) = *(int32_t*)(o + 0x24);
    *(uint8_t*)(elem + 8) = *(uint8_t*)(o + 0x28);
    *(int32_t*)(elem + 0x0C) = *(int32_t*)(o + 0x2C);
    *(uint8_t*)(elem + 0x10) = *(uint8_t*)(o + 0x30);
    *(uint32_t*)(elem + 0) = *(uint32_t*)(uintptr_t)0x005483F4;
}
}
