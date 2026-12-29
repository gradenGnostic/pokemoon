// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00327530(void* arg0);
void* FUN_00325340(void* arg0);
extern uint8_t DAT_0032B480[];
extern uint8_t DAT_0032B484[];
extern "C" void* Auto_0032b440(void* arg0) __asm__("Auto_0032b440");
extern "C" void* Auto_0032b440(void* arg0) {
uint8_t* obj = (uint8_t*)FUN_00327530(arg0);
uint8_t* v1 = DAT_0032B480;
*(uintptr_t*)obj = (uintptr_t)v1;
*(uintptr_t*)(obj + 8) = (uintptr_t)(v1 + 0x20);
uint8_t* sub = (uint8_t*)FUN_00325340(obj + 0x7C);
uint8_t* v2 = DAT_0032B484;
*(uint32_t*)(sub + 0x84) = 0u;
*(uintptr_t*)sub = (uintptr_t)(v2 + 0x34);
*(uintptr_t*)(sub - 0x74) = (uintptr_t)(v2 + 0x20);
*(uintptr_t*)(sub - 0x7C) = (uintptr_t)v2;
return sub - 0x7C;
}
