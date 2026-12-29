// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t* GLOBAL_0017442C;
extern const uint32_t CONST_0017442C_0;
extern const uint32_t CONST_0017442C_1;
int32_t FUN_00108d90();
extern "C" void Auto_0017442c() __asm__("Auto_0017442c");
extern "C" void Auto_0017442c() {
uint32_t* g = GLOBAL_0017442C;
g[7] = CONST_0017442C_0;
g[8] = CONST_0017442C_1;
*reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(g) + 4) = 0xFF;
*reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(g) + 6) = 0xFF;
int32_t r = FUN_00108d90();
if (r >= 0) reinterpret_cast<uint8_t*>(g)[3] = 1;
}
