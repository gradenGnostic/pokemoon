// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_004704a4[];
extern "C" uint32_t Auto_00470468(uint32_t arg0, uint32_t arg1) __asm__("Auto_00470468");
extern "C" uint32_t Auto_00470468(uint32_t arg0, uint32_t arg1) {
if (arg0 < 14u && arg1 < 4u) {
    return *(uint32_t*)((uint8_t*)DAT_004704a4 + arg0 * 16u + arg1 * 4u);
}
return 35u;
}
