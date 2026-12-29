// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00106398(void*);
void FUN_0030299c(void*, void*, void*);
extern void* g_004e67d0;
extern void* g_004e67d4;
extern void* g_004e67d8;
extern "C" void Auto_004e67a4() __asm__("Auto_004e67a4");
extern "C" void Auto_004e67a4() {
void* r4 = g_004e67d0; *reinterpret_cast<uint32_t*>(r4) = 0; FUN_00106398(r4); FUN_0030299c(r4, g_004e67d8, g_004e67d4);
}
