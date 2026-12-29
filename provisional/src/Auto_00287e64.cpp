// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* FUN_00287e0c(uint8_t*, uint8_t*);
extern void FUN_00287f60(uint8_t*, uint8_t*);
extern uint8_t DAT_00287e9c[];
extern "C" uint32_t Auto_00287e64(uint8_t* arg0) __asm__("Auto_00287e64");
extern "C" uint32_t Auto_00287e64(uint8_t* arg0) {
uint8_t* base = DAT_00287e9c;
uint8_t* r = FUN_00287e0c(base, arg0);
if (r != 0) {
    base = r + 0x18;
}
FUN_00287f60(base, arg0 + 4);
*(uint32_t*)(arg0 + 0x14) = 0u;
return 0u;
}
