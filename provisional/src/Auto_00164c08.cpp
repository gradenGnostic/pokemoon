// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00164c1c;
extern uint8_t* FUN_00165120(int32_t);
extern "C" uint8_t* Auto_00164c08(int32_t arg0) __asm__("Auto_00164c08");
extern "C" uint8_t* Auto_00164c08(int32_t arg0) {
if (arg0 == 0) return (uint8_t*)(uintptr_t)DAT_00164c1c;
return FUN_00165120(arg0);
}
