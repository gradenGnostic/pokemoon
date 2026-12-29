// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* g_ptr_002ABD24;
extern void* g_ptr_002ABD28;
extern "C" void Auto_002abca0() __asm__("Auto_002abca0");
extern "C" void Auto_002abca0() {
uint8_t* g = g_ptr_002ABD24;
if (*(uint8_t*)(g + 1) == 0) {
    return;
}
void* r0;
r0 = ((void* (*)(void))(void*)0x002B3364)();
r0 = ((void* (*)(void*))(void*)0x002B2AAC)(r0);
((void (*)(void))(void*)0x002B2BF4)();
((void (*)(void))(void*)0x002B3364)();
((void (*)(void))(void*)0x0053E290)();
((void (*)(void))(void*)0x002B97DC)();
((void (*)(void))(void*)0x002B9EB4)();
((void (*)(void))(void*)0x002B97DC)();
((void (*)(void))(void*)0x002B9DDC)();
((void (*)(void))(void*)0x002BAF8C)();
((void (*)(void))(void*)0x002BB12C)();
((void (*)(void))(void*)0x002BCCDC)();
((void (*)(void))(void*)0x002BCF68)();
((void (*)(void*))(void*)0x002BBB04)(g_ptr_002ABD28);
((void (*)(void*))(void*)0x002B35A8)((void*)(g + 8));
((void (*)(void))(void*)0x002B97DC)();
((void (*)(void))(void*)0x002B9EE0)();
((void (*)(void))(void*)0x002B70B8)();
((void (*)(void))(void*)0x002B7548)();
((void (*)(void))(void*)0x002B74EC)();
((void (*)(void))(void*)0x002B7548)();
*(uint8_t*)(g + 2) = 0;
*(uint8_t*)(g + 1) = 0;
}
