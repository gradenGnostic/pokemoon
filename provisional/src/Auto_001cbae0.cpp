// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001cbae0(void* arg0) __asm__("Auto_001cbae0");
extern "C" void Auto_001cbae0(void* arg0) {
uintptr_t r4 = (uintptr_t)arg0;
uintptr_t r5 = r4 + 0x105c;
((void(*)(void*))(*(void**)(*(void**)r5 + 8)))((void*)r5);
void* g = *(void**)(uintptr_t)0x001CBB20;
*((uint8_t*)g + r4) = 1;
void* vt = *(void**)r5;
void* fn = *(void**)((uint8_t*)vt + 0xc);
((void(*)(void*))fn)((void*)r5);
}
