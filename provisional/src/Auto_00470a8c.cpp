// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00357788(void* arg0);
uint32_t FUN_004aabac(void* arg0);
void FUN_00470fa4(void* arg0);
void FUN_00357758(void);
extern "C" void Auto_00470a8c(void* arg0) __asm__("Auto_00470a8c");
extern "C" void Auto_00470a8c(void* arg0) {
uint8_t* r4 = (uint8_t*)arg0;
uint8_t* r5 = (uint8_t*)FUN_00357788((void*)r4) + 8;
if (FUN_004aabac((void*)r5) != 0) {
    *(uint8_t*)(r4 + 0xA) = *(uint8_t*)(r5 + 0x236);
}
*(uint8_t*)(r4 + 8) = 2;
*(uint8_t*)(r4 + 9) = 0;
FUN_00470fa4((void*)r4);
FUN_00357758();
}
