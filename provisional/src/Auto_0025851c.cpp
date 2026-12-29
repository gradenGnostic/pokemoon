// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_byte_00258550;
extern void *g_ptr_00258554;
void FUN_00373764(void *arg0);
void FUN_003735e8(void);
void FUN_003730ac(void);
extern "C" void Auto_0025851c() __asm__("Auto_0025851c");
extern "C" void Auto_0025851c() {
if (g_byte_00258550 == 0) {
    return;
}
g_byte_00258550 = 0;
FUN_00373764(g_ptr_00258554);
FUN_003735e8();
FUN_003730ac();
}
