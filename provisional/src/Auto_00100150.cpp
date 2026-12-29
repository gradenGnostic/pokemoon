// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t** FUN_002fe010(int32_t arg0);
extern "C" int32_t Auto_00100150(int32_t arg0) __asm__("Auto_00100150");
extern "C" int32_t Auto_00100150(int32_t arg0) {
uint8_t* p = *FUN_002fe010(arg0);
if ((p[arg0] & 0x10) != 0) {
    return arg0 + 0x20;
}
return arg0;
}
