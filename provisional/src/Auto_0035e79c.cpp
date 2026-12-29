// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0035E82C;
void FUN_0027F670(void* arg0);
void FUN_0027F76C(void* arg0, void* arg1, uint32_t arg2);
void FUN_0027F770(void* arg0, void* arg1);
extern "C" uint32_t Auto_0035e79c(void* arg0, void* arg1, uint32_t arg2) __asm__("Auto_0035e79c");
extern "C" uint32_t Auto_0035e79c(void* arg0, void* arg1, uint32_t arg2) {
uint8_t sp[0x74];
uint32_t result = 0;
*(uint32_t*)sp = DAT_0035E82C;
FUN_0027F670((void*)sp);
FUN_0027F76C((void*)sp, arg1, arg2);
if (*(uint32_t*)((uint8_t*)arg0 + 0xC) >= 0x20u) {
    FUN_0027F770((void*)sp, *(void**)((uint8_t*)arg0 + 8));
    *(uint32_t*)((uint8_t*)arg0 + 0x10) = 0x20u;
    result = 1u;
}
return result;
}
