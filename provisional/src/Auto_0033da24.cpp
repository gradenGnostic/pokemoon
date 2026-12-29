// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t* DAT_0033DA64;
int32_t FUN_001673bc(void*, uint32_t, uint32_t, uint32_t);
int32_t FUN_0033d254(void*, uint32_t);
extern "C" int32_t Auto_0033da24(void* arg0, uint32_t arg1) __asm__("Auto_0033da24");
extern "C" int32_t Auto_0033da24(void* arg0, uint32_t arg1) {
void* g = (void*)(uintptr_t)(*DAT_0033DA64);
int32_t r = FUN_001673bc(g, arg1, *(uint32_t*)((uint8_t*)arg0 + 0), *(uint32_t*)((uint8_t*)arg0 + 4));
*(int32_t*)((uint8_t*)arg0 + 0x468) = r;
if (r >= 0) {
    return 0;
}
return FUN_0033d254(arg0, (uint32_t)r);
}
