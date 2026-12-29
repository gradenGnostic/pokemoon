// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00181594(uint32_t*);
void* FUN_00554e4c(void*);
extern "C" int32_t Auto_001ec530(uint32_t* arg0) __asm__("Auto_001ec530");
extern "C" int32_t Auto_001ec530(uint32_t* arg0) {
*(uintptr_t*)arg0 = 0;
uint32_t* r5 = *(uint32_t**)((uint8_t*)arg0 + 0x18);
uint32_t* v0 = *(uint32_t**)r5;
reinterpret_cast<void(*)(void*)>(*(uintptr_t*)((uint8_t*)v0 + 8))((void*)r5);
FUN_00181594(arg0);
uint32_t* v1 = *(uint32_t**)r5;
reinterpret_cast<void(*)(void*)>(*(uintptr_t*)((uint8_t*)v1 + 0xc))((void*)r5);
*(uintptr_t*)arg0 = 0;
FUN_00181594(arg0);
void* r0 = FUN_00554e4c((void*)((uint8_t*)arg0 + 4));
return (int32_t)((uintptr_t)r0 - 4);
}
