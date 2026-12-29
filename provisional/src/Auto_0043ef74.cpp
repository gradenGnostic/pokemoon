// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_003d18a0(void* arg0, void* arg1, void* arg2, void* arg3);
void FUN_0041fab0(void* arg0, void* arg1);
void FUN_0043ea68(void* arg0, uint32_t arg1);
void FUN_0043ea58(void* arg0, uint32_t arg1);
extern "C" void* Auto_0043ef74(void* arg0, void* arg1, void* arg2, void* arg3) __asm__("Auto_0043ef74");
extern "C" void* Auto_0043ef74(void* arg0, void* arg1, void* arg2, void* arg3) {
uint32_t tmp;
if (FUN_003d18a0(arg0, arg1, arg2, arg3) == 2) {
    tmp = 3;
    FUN_0041fab0(arg1, &tmp);
}
uintptr_t base = (uintptr_t)*(uint32_t*)((uint8_t*)(uintptr_t)*(uint32_t*)((uint8_t*)arg1 + 0x24) + 4);
void* r4 = (void*)(base + 0x4EF20);
FUN_0043ea68(r4, 0);
FUN_0043ea58(r4, 0);
return r4;
}
