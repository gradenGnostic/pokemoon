// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint32_t FUN_00389688_values[9];
extern const uint32_t FUN_00389688_default_value;
extern "C" uint32_t Auto_00389688(uint32_t arg0, uint32_t arg1) __asm__("Auto_00389688");
extern "C" uint32_t Auto_00389688(uint32_t arg0, uint32_t arg1) {
uint32_t idx = arg0 - 0x1005Fu;
if (idx < 9u) {
    return FUN_00389688_values[idx];
}
return FUN_00389688_default_value;
}
