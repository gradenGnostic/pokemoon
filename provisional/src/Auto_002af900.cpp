// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00486230(void*);
void* FUN_0048a058(void*, void*, void*, void*);
uint8_t* FUN_002b97dc(void);
extern "C" void* Auto_002af900(void* arg0, uint8_t* arg1, int32_t arg2, void* arg3) __asm__("Auto_002af900");
extern "C" void* Auto_002af900(void* arg0, uint8_t* arg1, int32_t arg2, void* arg3) {
uint8_t* p = (uint8_t*)(uintptr_t)(*(uint32_t*)((uint8_t*)arg0 + 4));
if (p == 0) return (void*)0;
p = (uint8_t*)(uintptr_t)(*(uint32_t*)(p + 4));
if (p == 0) return (void*)0;
if (FUN_00486230(p) == 0) return (void*)0;
uint32_t local;
void* res = FUN_0048a058(&local, arg1 + arg2 * 12 + 0x134, arg1 + arg2 * 16 + 0xf4, arg3);
uint8_t* t = FUN_002b97dc();
*(uint32_t*)(t + 0x1fc) = *(uint32_t*)(t + 0x1fc) + 1;
return res;
}
