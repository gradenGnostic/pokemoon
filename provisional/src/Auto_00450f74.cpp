// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00498fd8(void*, uint32_t, uint32_t);
uint32_t FUN_00498754(void*, uint32_t);
void FUN_002ec3ac(void*, uint32_t);
extern "C" bool Auto_00450f74(void* arg0, void* arg1, void* arg2) __asm__("Auto_00450f74");
extern "C" bool Auto_00450f74(void* arg0, void* arg1, void* arg2) {
uint32_t vr = ((uint32_t(*)(void*))(*(void***)arg0)[8])(arg0);
if (vr != 0) return false;
if (FUN_00498fd8(arg1, 0x20, 0) != 0) {
    FUN_002ec3ac(*((void**)((uint8_t*)arg0 + 0x10)), 0);
    return false;
}
if (FUN_00498754(arg2, 1) != 0) {
    FUN_002ec3ac(*((void**)((uint8_t*)arg0 + 0x10)), 1);
    return false;
}
if (FUN_00498754(arg2, 2) != 0) {
    FUN_002ec3ac(*((void**)((uint8_t*)arg0 + 0x10)), 2);
    return false;
}
return true;
}
