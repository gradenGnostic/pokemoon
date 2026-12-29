// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0031a3b0(uint8_t*);
void FUN_0031a338(uint8_t*);
extern uint8_t* DAT_0049186c;
extern "C" uint8_t Auto_00491824(uint8_t* arg0) __asm__("Auto_00491824");
extern "C" uint8_t Auto_00491824(uint8_t* arg0) {
uint8_t* p = *(uint8_t**)(arg0 + 4);
if (p == 0) {
    return 0;
}
FUN_0031a3b0(arg0);
uint8_t* info = *(uint8_t**)(arg0 + 8);
uint16_t flags = *(uint16_t*)(info + 4);
uint8_t* src;
if ((flags & 4u) == 0) {
    src = *(uint8_t**)(arg0 + 4);
} else {
    src = DAT_0049186c;
}
uint8_t result = *(uint8_t*)(src + 25);
FUN_0031a338(arg0);
return result;
}
