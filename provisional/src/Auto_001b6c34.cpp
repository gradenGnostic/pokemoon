// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_pool_001B6C78[];
extern uint32_t g_val_001B6C7C;
extern uint8_t* FUN_00542d1c(uint8_t* arg0);
extern uint32_t* FUN_001b22f0(uint32_t* arg0, uint32_t arg1, uint32_t arg2);
extern "C" uint32_t* Auto_001b6c34(uint32_t* arg0, uint32_t arg1) __asm__("Auto_001b6c34");
extern "C" uint32_t* Auto_001b6c34(uint32_t* arg0, uint32_t arg1) {
uint8_t* base = g_pool_001B6C78;
uint32_t v = 0;
if (*(base + 6) != 0) {
  uint8_t* obj = *(uint8_t**)(base + 0x60);
  uint8_t* r = FUN_00542d1c(obj);
  v = *(uint32_t*)r;
}
uint32_t* out = FUN_001b22f0(arg0, arg1, v);
*out = g_val_001B6C7C;
return out;
}
