// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0058398c;
void FUN_0017c98c(void*, uint32_t);
void FUN_0017c614(void*, void*, uint32_t, uint32_t);
extern "C" void* Auto_00583950(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, void* arg4) __asm__("Auto_00583950");
extern "C" void* Auto_00583950(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, void* arg4) {
uint8_t* r4 = (uint8_t*)arg0;
void* r5 = arg4;
*(void**)(r4 + 0) = (void*)(uintptr_t)DAT_0058398c;
*(uint32_t*)(r4 + 4) = arg1;
*(uint32_t*)(r4 + 8) = arg2;
*(uint32_t*)(r4 + 12) = arg3;
*(void**)(r4 + 16) = r5;
FUN_0017c98c(r5, 2);
FUN_0017c614(r5, r4, 0, 1);
return arg0;
}
