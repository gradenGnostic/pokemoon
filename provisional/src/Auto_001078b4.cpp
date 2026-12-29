// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00106398(void*, uint32_t);
void FUN_001082c4(void*, uint32_t);
extern "C" void* Auto_001078b4() __asm__("Auto_001078b4");
extern "C" void* Auto_001078b4() {
static void* g_state = 0;
static void* g_object = 0;
void** state = &g_state;
if (*state == 0) {
    *state = reinterpret_cast<void*>(1);
    g_object = 0;
    FUN_00106398(&g_object, 0);
    *state = &g_object;
}
while (reinterpret_cast<uintptr_t>(*state) <= 1) {
    FUN_001082c4(*reinterpret_cast<void**>(0x00107950), 0);
}
return *state;
}
