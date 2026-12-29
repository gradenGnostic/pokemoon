// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t* FUN_00230240(uint32_t*, uint8_t, uint8_t*);
void FUN_00230218(uint32_t*, uint32_t);
extern uint32_t g_0018181c;
extern "C" uint32_t* Auto_001817dc(uint32_t* arg0, uint8_t arg1, uint8_t* arg2) __asm__("Auto_001817dc");
extern "C" uint32_t* Auto_001817dc(uint32_t* arg0, uint8_t arg1, uint8_t* arg2) {
uint32_t* o = FUN_00230240(arg0, arg1, arg2);
uint8_t* p = reinterpret_cast<uint8_t*>(o);
*reinterpret_cast<uint32_t*>(p + 0x3c) = 0;
*reinterpret_cast<uint32_t*>(p + 0) = g_0018181c;
float s = *reinterpret_cast<float*>(p + 0x24);
FUN_00230218(o, 1);
*reinterpret_cast<float*>(p + 0x24) = s;
return o;
}
