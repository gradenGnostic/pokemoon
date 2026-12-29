// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001074bc(uint32_t, uint32_t, uint32_t, int32_t);
int32_t FUN_0015b078(uint32_t);
void* FUN_0015b044(uint32_t);
void FUN_00288340(int32_t, uint32_t, uint32_t, void*, uint32_t, void*, int32_t);
extern uint32_t DAT_0015B9AC;
extern "C" void Auto_0015b920(void* arg0, int32_t arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_0015b920");
extern "C" void Auto_0015b920(void* arg0, int32_t arg1, uint32_t arg2, int32_t arg3) {
(void)arg0;
if (arg2 >= 5u) FUN_001074bc(0, 0, 0, arg3);
int32_t checked = FUN_0015b078(arg2);
if (checked <= arg3) FUN_001074bc(0, 0, 0, arg3);
void* p = FUN_0015b044(arg2);
void* p0 = *(void**)p;
FUN_00288340(arg1, 0x105u, 0x104u, (void*)(uintptr_t)0x0015B9B0, DAT_0015B9AC, p0, arg3);
}
