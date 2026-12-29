// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* PTR_0010730C;
extern "C" void Auto_00107300(uint32_t arg0, uint32_t arg1) __asm__("Auto_00107300");
extern "C" void Auto_00107300(uint32_t arg0, uint32_t arg1) {
*(uint32_t*)(PTR_0010730C + 4) = arg0;
*(uint32_t*)(PTR_0010730C + 8) = arg1;
}
