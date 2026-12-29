// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0053a938;
void* FUN_00148a20(uint32_t size);
void* FUN_00148a5c(void* ptr, uint32_t new_size, uint32_t old_size);
void FUN_00108a70(void* dst, uint32_t size);
extern "C" void* Auto_0053a894(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_0053a894");
extern "C" void* Auto_0053a894(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
uint32_t n = arg1;
uint8_t* p;
uint8_t* np;
if (n == 0u) { n = 1u; }
p = *(uint8_t**)arg0;
if (p != 0) {
    np = (uint8_t*)FUN_00148a5c(p, n, arg3);
    if (np == 0) { return (void*)(uintptr_t)DAT_0053a938; }
    if (((arg4 & 0x100u) != 0u) && (n > arg3)) {
        FUN_00108a70(np + arg3, n - arg3);
    }
    *(uint8_t**)arg0 = np;
    return (void*)0;
}
np = (uint8_t*)FUN_00148a20(n);
if (np == 0) { return (void*)(uintptr_t)DAT_0053a938; }
if ((arg4 & 0x100u) != 0u) {
    FUN_00108a70(np, n);
}
*(uint8_t**)arg0 = np;
return (void*)0;
}
