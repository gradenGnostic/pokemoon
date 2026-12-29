// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_001045AC;
extern uint32_t g_001045B0;
extern "C" void Auto_00104580() __asm__("Auto_00104580");
extern "C" void Auto_00104580() {
uint32_t r4;
uint32_t r5;
r4 = g_001045AC;
r5 = g_001045B0;
while (r4 < r5) {
    ((void (*)(void))(uintptr_t)*(uint32_t*)(uintptr_t)r4)();
    r4 += 4;
}
}
