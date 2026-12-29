// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_005836b8;
extern "C" void* Auto_00583664(void* arg0) __asm__("Auto_00583664");
extern "C" void* Auto_00583664(void* arg0) {
uint8_t* p = (uint8_t*)arg0; void* a = *(void**)(p + 0x10); *(void**)p = (void*)(uintptr_t)DAT_005836b8; if (a != 0) { void* vt = *(void**)a; void (*fn)(void*) = (void(*)(void*))*(void**)((uint8_t*)vt + 4); fn(a); *(void**)(p + 0x10) = 0; } void* b = *(void**)(p + 0x0c); if (b != 0) { void* vt = *(void**)b; void (*fn)(void*) = (void(*)(void*))*(void**)((uint8_t*)vt + 4); fn(b); *(void**)(p + 0x0c) = 0; } return arg0;
}
