// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t* FUN_0017933c(uint32_t* arg0);
void FUN_002feaa8(void* arg0);
extern "C" void Auto_0017930c(uint32_t* arg0) __asm__("Auto_0017930c");
extern "C" void Auto_0017930c(uint32_t* arg0) {
uint32_t* r0 = FUN_0017933c(arg0);
if (r0 == 0) return;
uint32_t fn = *(uint32_t*)((uint8_t*)r0 - 8);
r0 = (uint32_t*)((uint8_t*)r0 - 8);
if (fn == 0) { FUN_002feaa8((void*)r0); return; }
((void (*)(void*))(uintptr_t)fn)((void*)r0);
return;
}
