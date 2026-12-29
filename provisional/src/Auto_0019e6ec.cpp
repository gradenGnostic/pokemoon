// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_001ccee4(void* arg0, void* arg1, uint32_t arg2);
extern void FUN_001cd0f4(void* arg0, void* arg1, void* arg2);
extern "C" void Auto_0019e6ec(void* arg0, void* arg1, void* arg2, void* arg3) __asm__("Auto_0019e6ec");
extern "C" void Auto_0019e6ec(void* arg0, void* arg1, void* arg2, void* arg3) {
*(uint32_t*)((uint8_t*)arg0 + 0x10) = (uint32_t)(uintptr_t)arg1;
void* obj = (void*)(uintptr_t)(*(uint32_t*)((uint8_t*)arg0 + 0x18));
FUN_001ccee4(obj, arg1, 0);
void* tmp = arg1;
FUN_001cd0f4((void*)(uintptr_t)(*(uint32_t*)((uint8_t*)arg0 + 0x18)), arg2, &tmp);
}
