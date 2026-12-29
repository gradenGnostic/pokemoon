// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(uint32_t*);
extern "C" void Auto_001ae028(uint32_t* arg0) __asm__("Auto_001ae028");
extern "C" void Auto_001ae028(uint32_t* arg0) {
void* r0 = FUN_00232050(arg0);
if (r0) r0 = *(void**)((uintptr_t)r0 + 0xc);
void* obj = (void*)((uintptr_t)r0 + 0x50);
uint32_t* vt = *(uint32_t**)obj;
((void (*)(void*))(uintptr_t)vt[2])(obj);
((uint8_t*)arg0)[0x3c] = 1;
vt = *(uint32_t**)obj;
((void (*)(void*))(uintptr_t)vt[3])(obj);
}
