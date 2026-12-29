// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
static void* g_003adc2c[2];
static int32_t g_003adc_final[3];
void FUN_003a9664();
void FUN_003aee2c();
void FUN_003abd90();
void* FUN_0035eb44(uint32_t);
uint32_t FUN_003abb8c(void*);
uint32_t FUN_003ae140();
void FUN_003ae00c();
void FUN_003abee4();
void FUN_003acc0c();
void FUN_003a97fc();
void FUN_003aa6f0();
void FUN_003acc28();
extern "C" void Auto_003adae0(void* arg0) __asm__("Auto_003adae0");
extern "C" void Auto_003adae0(void* arg0) {
void** g = (void**)g_003adc2c;
if (g[0]) {
    if (g[1]) {
        void** o = (void**)g[1];
        void** vt = (void**)o[0];
        void (*f)(void*) = (void(*)(void*))vt[1];
        f(o);
    }
    g[1] = 0;
}
FUN_003a9664();
FUN_003aee2c();
for (;;) {
    FUN_003abd90();
    FUN_0035eb44(0x10);
    if (FUN_003abb8c(arg0)) break;
}
for (;;) {
    if (FUN_003ae140()) break;
    FUN_003abd90();
    FUN_0035eb44(0x10);
}
for (int32_t i = 0; i < 15; ++i) {
    FUN_003abd90();
    FUN_0035eb44(0x10);
}
if (g[0]) {
    if (g[1]) {
        void** o = (void**)g[1];
        void** vt = (void**)o[0];
        void (*f)(void*) = (void(*)(void*))vt[1];
        f(o);
    }
    g[1] = 0;
    g[0] = 0;
    FUN_003ae00c();
    FUN_003abee4();
    FUN_003acc0c();
    FUN_003a97fc();
    FUN_003aa6f0();
    FUN_003acc28();
    g_003adc_final[2] = -1;
}
}
