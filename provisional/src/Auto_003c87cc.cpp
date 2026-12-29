// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00100260(void*, void*, uint32_t, uint32_t);
void* FUN_00236e78(void*, void*);
void FUN_0058fdfc(void*, void*);
void FUN_00236f84(void*);
extern "C" void Auto_003c87cc(uint32_t arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_003c87cc");
extern "C" void Auto_003c87cc(uint32_t arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t buf[0x28];
if (arg3 != 0u) {
    FUN_00100260(buf, (void*)(uintptr_t)0x003C8834, arg3, arg2);
} else {
    FUN_00100260(buf, (void*)(uintptr_t)0x003C883C, arg2, 0u);
}
void* obj = FUN_00236e78((void*)((uintptr_t)buf + 0x20u), buf);
FUN_0058fdfc(arg1, obj);
FUN_00236f84((void*)((uintptr_t)buf + 0x20u));
}
