// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00361c58(uint32_t* arg0) __asm__("Auto_00361c58");
extern "C" uint32_t Auto_00361c58(uint32_t* arg0) {
uint8_t** vtable;
vtable = *(uint8_t***)arg0;
return ((uint32_t (*)(uint32_t*))vtable[4])(arg0);
}
