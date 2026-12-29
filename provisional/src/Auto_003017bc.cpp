// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_desc_003017bc[2];
extern "C" uint32_t Auto_003017bc(int32_t arg0) __asm__("Auto_003017bc");
extern "C" uint32_t Auto_003017bc(int32_t arg0) {
uint32_t* base = (uint32_t*)(uintptr_t)g_desc_003017bc[0];
uint32_t count = g_desc_003017bc[1];
uint32_t i = 0;
while (i < count && base[i] != 0 && base[i] != (uint32_t)arg0) ++i;
if (i < count && base[i] != 0 && base[i] == (uint32_t)arg0) return i;
return count;
}
