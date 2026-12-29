// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_val_001C97C0;
extern uint32_t g_val_001C97C4;
extern uint32_t g_val_001C97C8;
extern uint8_t* FUN_00240a2c(uint8_t* arg0, uint8_t* arg1);
extern "C" uint8_t* Auto_001c977c(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_001c977c");
extern "C" uint8_t* Auto_001c977c(uint8_t* arg0, uint8_t* arg1) {
*(uint32_t*)arg0 = g_val_001C97C0;
*(arg0 + 4) = *(arg1 + 4);
*(uint32_t*)arg0 = g_val_001C97C4;
*(arg0 + 5) = *(arg1 + 5);
*(uint32_t*)(arg0 + 8) = *(uint32_t*)(arg1 + 8);
uint8_t* p = FUN_00240a2c(arg0 + 12, arg1 + 12);
*(uint32_t*)(p - 12) = g_val_001C97C8;
return p - 12;
}
