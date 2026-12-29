// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00106398(void*);
void FUN_0030299c(void*, void*, void*);
extern void* g_004bdf80;
extern void* g_004bdf84;
extern void* g_004bdf88;
extern "C" void Auto_004bdf54() __asm__("Auto_004bdf54");
extern "C" void Auto_004bdf54() {
void* r4 = g_004bdf80; *reinterpret_cast<uint32_t*>(r4) = 0; FUN_00106398(r4); FUN_0030299c(r4, g_004bdf88, g_004bdf84);
}
