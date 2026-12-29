// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void** g_ptr_at_0031C9B8;
extern "C" void Auto_0031c9ac(void* arg0) __asm__("Auto_0031c9ac");
extern "C" void Auto_0031c9ac(void* arg0) {
*g_ptr_at_0031C9B8 = arg0;
}
