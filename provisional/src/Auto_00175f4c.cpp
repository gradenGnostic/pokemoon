// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00175f4c(uint32_t* arg0, uint32_t* arg1, uint32_t arg2) __asm__("Auto_00175f4c");
extern "C" void Auto_00175f4c(uint32_t* arg0, uint32_t* arg1, uint32_t arg2) {
uint32_t* p = arg0;
uint32_t* end = arg1;
while (p != end) {
  *p = arg2;
  ++p;
}
}
