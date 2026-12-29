// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0036F328;
extern uint32_t DAT_0036F32C;
extern uint32_t DAT_0036F330;
void FUN_00371420(void* arg0);
void FUN_00371448(void* arg0);
void FUN_0036E7A8(void* arg0, void* arg1);
void FUN_00581BB0(void* arg0, void* arg1, uint32_t arg2);
extern "C" uint8_t Auto_0036f2a8(void* arg0, void* arg1) __asm__("Auto_0036f2a8");
extern "C" uint8_t Auto_0036f2a8(void* arg0, void* arg1) {
uint8_t buf[16];
FUN_00371420((void*)(uintptr_t)DAT_0036F328);
buf[0] = 0;
FUN_0036E7A8(arg0, arg1);
uint8_t* g = (uint8_t*)(uintptr_t)DAT_0036F32C;
(*(void (**)(void*))(*(uintptr_t*)((uint8_t*)*(void**)g + 8)))((void*)g);
*(uint32_t*)(buf + 8) = DAT_0036F330;
*(uint32_t*)(buf + 12) = *(uint32_t*)(g + 4);
FUN_00581BB0((void*)buf, (void*)(buf + 8), 0xFFFFFFFFu);
uint8_t result = *(uint8_t*)buf;
FUN_00371448((void*)(uintptr_t)DAT_0036F328);
return result;
}
