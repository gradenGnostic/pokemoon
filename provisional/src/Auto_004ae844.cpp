// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00498fd8(void* arg0, int32_t arg1, int32_t arg2);
int32_t FUN_00498754(void* arg0, int32_t arg1);
void FUN_002ec3ac(void* arg0, int32_t arg1);
extern "C" bool Auto_004ae844(void* arg0, void* arg1, void* arg2) __asm__("Auto_004ae844");
extern "C" bool Auto_004ae844(void* arg0, void* arg1, void* arg2) {
uint8_t* base = reinterpret_cast<uint8_t*>(arg0) - 0xC4;
uint8_t* obj = *reinterpret_cast<uint8_t**>(base);
int32_t (*vfn)(void*) = *reinterpret_cast<int32_t (**)(void*)>(obj + 0x20);
if (vfn(base) != 0) {
    return false;
}
if (FUN_00498fd8(arg1, 0x20, 0) != 0) {
    FUN_002ec3ac(*reinterpret_cast<void**>(base + 0x10), 0);
    return false;
}
if (FUN_00498754(arg2, 1) != 0) {
    FUN_002ec3ac(*reinterpret_cast<void**>(base + 0x10), 1);
    return false;
}
if (FUN_00498754(arg2, 2) != 0) {
    FUN_002ec3ac(*reinterpret_cast<void**>(base + 0x10), 2);
    return false;
}
if (FUN_00498754(arg2, 4) != 0) {
    base[0xE5] = 1;
    FUN_002ec3ac(*reinterpret_cast<void**>(base + 0x10), 3);
    return false;
}
if (FUN_00498754(arg2, 8) != 0) {
    base[0xE5] = 1;
    FUN_002ec3ac(*reinterpret_cast<void**>(base + 0x10), 4);
    return false;
}
return true;
}
