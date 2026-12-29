// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0036F29C;
extern uint32_t DAT_0036F2A0;
extern uint32_t DAT_0036F2A4;
void FUN_00371420(void* arg0);
void FUN_00371448(void* arg0);
void FUN_0036E7A8(void* arg0, void* arg1);
void FUN_00581904(void* arg0, void* arg1, uint32_t arg2);
extern "C" int32_t Auto_0036f21c(void* arg0, void* arg1) __asm__("Auto_0036f21c");
extern "C" int32_t Auto_0036f21c(void* arg0, void* arg1) {
uint8_t buf[16];
FUN_00371420((void*)(uintptr_t)DAT_0036F29C);
buf[0] = 0;
FUN_0036E7A8(arg0, arg1);
uint8_t* g = (uint8_t*)(uintptr_t)DAT_0036F2A0;
(*(void (**)(void*))(*(uintptr_t*)((uint8_t*)*(void**)g + 8)))((void*)g);
*(uint32_t*)(buf + 8) = DAT_0036F2A4;
*(uint32_t*)(buf + 12) = *(uint32_t*)(g + 4);
FUN_00581904((void*)buf, (void*)(buf + 8), 0xFFFFFFFFu);
int32_t result = (int32_t)*(int8_t*)buf;
FUN_00371448((void*)(uintptr_t)DAT_0036F29C);
return result;
}
