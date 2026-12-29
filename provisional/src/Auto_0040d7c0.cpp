// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0040d7e8;
void FUN_00361c58(void* arg0);
void* FUN_00367340(void* arg0);
extern "C" void* Auto_0040d7c0(void* arg0) __asm__("Auto_0040d7c0");
extern "C" void* Auto_0040d7c0(void* arg0) {
*(uint32_t*)arg0 = DAT_0040d7e8;
FUN_00361c58((uint8_t*)arg0 + 0x20);
return (void*)((uint8_t*)FUN_00367340((uint8_t*)arg0 + 0x20) - 0x20);
}
