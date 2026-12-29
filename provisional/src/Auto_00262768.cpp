// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* PTR_002627a0;
extern uint32_t FUN_00105b68(void);
extern uint32_t FUN_002655e4(uint32_t arg0);
extern "C" uint8_t* Auto_00262768() __asm__("Auto_00262768");
extern "C" uint8_t* Auto_00262768() {
if (*PTR_002627a0 != 0) {
    return (uint8_t*)0;
}
*PTR_002627a0 = 1;
uint32_t r0 = FUN_00105b68();
if (((int32_t)r0) < 0) {
    return (uint8_t*)r0;
}
return (uint8_t*)FUN_002655e4(r0);
}
