// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* PTR_0013A864;
extern void* PTR_0013A868;
void FUN_002fe954(void* arg0, uint32_t arg1);
extern "C" void Auto_0013a848() __asm__("Auto_0013a848");
extern "C" void Auto_0013a848() {
uint8_t* p = PTR_0013A864;
*((uint32_t*)(p + 8)) = 0;
*((uint32_t*)(p + 0xc)) = 0;
FUN_002fe954(PTR_0013A868, 0x3000);
}
