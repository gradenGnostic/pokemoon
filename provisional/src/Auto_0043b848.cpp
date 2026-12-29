// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002fe954(void* arg0, uint32_t arg1);
int32_t FUN_00277de0(void* arg0, void* arg1, uint32_t arg2, void* arg3);
void FUN_0035be88(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern void* PTR_0043b8a8;
extern "C" void Auto_0043b848(void* arg0) __asm__("Auto_0043b848");
extern "C" void Auto_0043b848(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint32_t (*fn)(void*) = (uint32_t (*)(void*))(*(uintptr_t*)((uint8_t*)*(uintptr_t*)self + 12));
uint32_t vret = fn(self);
FUN_002fe954(self + 4, vret);
int32_t r = FUN_00277de0(PTR_0043b8a8, self + 12, 0x620, self + 4);
if (r < 0) {
    FUN_0035be88(0, 0, 0, 0);
}
}
