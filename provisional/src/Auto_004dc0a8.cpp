// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00106398(void*);
void FUN_0030299c(void*, void*, void*);
extern void* g_004dc0d4;
extern void* g_004dc0d8;
extern void* g_004dc0dc;
extern "C" void Auto_004dc0a8() __asm__("Auto_004dc0a8");
extern "C" void Auto_004dc0a8() {
void* r4 = g_004dc0d4; *reinterpret_cast<uint32_t*>(r4) = 0; FUN_00106398(r4); FUN_0030299c(r4, g_004dc0dc, g_004dc0d8);
}
