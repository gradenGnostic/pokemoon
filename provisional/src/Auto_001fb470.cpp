// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_001FB498;
void FUN_001a02b0(void*);
void* FUN_001a1588(void*);
void FUN_0019d754(void*);
extern "C" void Auto_001fb470(void* arg0) __asm__("Auto_001fb470");
extern "C" void Auto_001fb470(void* arg0) {
*(void**)arg0 = g_001FB498;
FUN_001a02b0(g_001FB498);
void* r = FUN_001a1588((uint8_t*)arg0 + 0x10);
FUN_0019d754((uint8_t*)r - 0x10);
}
