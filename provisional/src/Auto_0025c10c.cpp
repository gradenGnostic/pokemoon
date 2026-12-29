// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t g_max_0025c138;
extern void* g_ptr_0025c13c;
extern void FUN_0025a0bc(void* arg0, void* arg1, int32_t arg2);
extern "C" void Auto_0025c10c(void* arg0, int32_t arg1) __asm__("Auto_0025c10c");
extern "C" void Auto_0025c10c(void* arg0, int32_t arg1) {
int32_t v = arg1;
if (v > g_max_0025c138) {
    v = g_max_0025c138;
}
if (v < 0) {
    v = 0;
}
*(int32_t*)((uint8_t*)arg0 + 0x20) = v;
FUN_0025a0bc(g_ptr_0025c13c, arg0, v);
}
