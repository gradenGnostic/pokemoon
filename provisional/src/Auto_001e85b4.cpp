// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_slot_118;
extern "C" bool Auto_001e85b4(uint32_t arg0) __asm__("Auto_001e85b4");
extern "C" bool Auto_001e85b4(uint32_t arg0) {
if (g_slot_118 == 0) {
    g_slot_118 = arg0;
    return true;
}
return false;
}
