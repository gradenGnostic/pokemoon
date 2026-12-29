// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fn_0x1074bc(uint32_t, uint32_t, uint32_t);
extern "C" void* Auto_002e72a8(void* arg0) __asm__("Auto_002e72a8");
extern "C" void* Auto_002e72a8(void* arg0) {
void** g = reinterpret_cast<void**>(*reinterpret_cast<void* const*>((uintptr_t)0x002E72E0));
if (*g == 0) {
fn_0x1074bc(0, 0, 0);
}
*g = 0;
return arg0;
}
