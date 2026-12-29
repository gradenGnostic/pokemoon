// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00299a68(uint8_t*);
extern "C" uint8_t* Auto_00299e10(uint8_t* arg0) __asm__("Auto_00299e10");
extern "C" uint8_t* Auto_00299e10(uint8_t* arg0) {
uint8_t* o = arg0;
FUN_00299a68(o);
return o;
}
