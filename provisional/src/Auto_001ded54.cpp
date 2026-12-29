// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_001ded7c;
extern uint8_t* DAT_001ded80;
void FUN_001dea90(uint32_t arg0, void* arg1);
extern "C" void* Auto_001ded54(void* arg0) __asm__("Auto_001ded54");
extern "C" void* Auto_001ded54(void* arg0) {
*(uint32_t*)arg0 = DAT_001ded7c;
FUN_001dea90(*(uint32_t*)((uint8_t*)DAT_001ded80 + 0x12c), arg0);
return arg0;
}
