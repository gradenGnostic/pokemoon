// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t *FUN_002b3364(uint8_t *);
extern void FUN_002b3474(uint8_t *, uint8_t *);
extern "C" void Auto_002bd618(uint8_t* arg0) __asm__("Auto_002bd618");
extern "C" void Auto_002bd618(uint8_t* arg0) {
FUN_002b3474(FUN_002b3364(arg0), arg0);
}
