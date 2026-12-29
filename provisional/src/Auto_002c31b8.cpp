// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002c2fb0(void* arg0);
void FUN_00287d0c(void* arg0, uint32_t arg1);
void FUN_0028830c(void* arg0);
void* FUN_00288278(uint32_t arg0, uint32_t arg1, uint32_t arg2);
int32_t FUN_002c2f24(void* arg0);
extern "C" uint32_t Auto_002c31b8(void* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_002c31b8");
extern "C" uint32_t Auto_002c31b8(void* arg0, int32_t arg1, int32_t arg2) {
if (*(void**)arg0 != (void*)0) {
    FUN_002c2fb0(arg0);
    FUN_00287d0c(*(void**)arg0, 3U);
    FUN_0028830c(*(void**)arg0);
    *(void**)arg0 = (void*)0;
}
uint32_t aligned = ((uint32_t)arg1 + 3U) & ~3U;
uint32_t end = (uint32_t)arg1 + (uint32_t)arg2;
if (aligned > end) {
    return 0U;
}
void* mem = FUN_00288278(aligned, end - aligned, 0U);
*(void**)arg0 = mem;
if (mem == (void*)0) {
    return 0U;
}
if (FUN_002c2f24(arg0) != 0) {
    return 1U;
}
return 0U;
}
