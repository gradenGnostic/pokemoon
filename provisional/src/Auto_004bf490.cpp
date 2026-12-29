// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00106398(void*);
void FUN_0030299c(void*, void*, void*);
extern void* g_004bf4bc;
extern void* g_004bf4c0;
extern void* g_004bf4c4;
extern "C" void Auto_004bf490() __asm__("Auto_004bf490");
extern "C" void Auto_004bf490() {
void* r4 = g_004bf4bc; *reinterpret_cast<uint32_t*>(r4) = 0; FUN_00106398(r4); FUN_0030299c(r4, g_004bf4c4, g_004bf4c0);
}
