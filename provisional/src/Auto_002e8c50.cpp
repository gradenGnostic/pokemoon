// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00358200(void*);
void FUN_0030181c(void*);
extern "C" void Auto_002e8c50(void* arg0) __asm__("Auto_002e8c50");
extern "C" void Auto_002e8c50(void* arg0) {
void* p = *(void**)((uint8_t*)arg0 + 0x1c); *(void**)arg0 = (void*)(uintptr_t)*(uint32_t*)0x002E8CA4; if (p != 0) { void* vt = *(void**)p; uint32_t fn = *(uint32_t*)((uint8_t*)vt + 4); ((void (*)(void*))(uintptr_t)fn)(p); *(void**)((uint8_t*)arg0 + 0x1c) = 0; } FUN_00358200(*(void**)((uint8_t*)arg0 + 0x24)); FUN_00358200(*(void**)((uint8_t*)arg0 + 0x20)); FUN_0030181c(arg0);
}
