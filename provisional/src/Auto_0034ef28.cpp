// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_0034ef28_0;
extern void* g_0034ef28_1;
extern void sub_0034e22c(void* arg0, uint32_t arg1);
extern void sub_00100f1c(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
extern "C" void Auto_0034ef28(void* arg0) __asm__("Auto_0034ef28");
extern "C" void Auto_0034ef28(void* arg0) {
*(void**)arg0 = g_0034ef28_0;
sub_0034e22c(arg0, 0);
sub_00100f1c((void*)((uintptr_t)arg0 + 0x1f0), g_0034ef28_1, 0x48, 2);
void* o = *(void**)((uintptr_t)arg0 + 4);
void** vt = *(void***)o;
void (*fn)(void*, void*) = (void(*)(void*, void*))*(void**)((uintptr_t)vt + 0x10);
fn(o, arg0);
}
