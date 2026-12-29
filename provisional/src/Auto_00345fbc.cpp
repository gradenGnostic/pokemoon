// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00105500(uint32_t arg0);
void* FUN_00345330(void* arg0, void* arg1, void* arg2);
extern "C" void Auto_00345fbc(uint8_t* arg0, void* arg1, int32_t arg2, void* arg3) __asm__("Auto_00345fbc");
extern "C" void Auto_00345fbc(uint8_t* arg0, void* arg1, int32_t arg2, void* arg3) {
uint8_t* slot; uint8_t* obj; slot = arg0 + ((int32_t)arg2 * 4); obj = *(uint8_t**)(slot + 0x18); if (obj == 0) { obj = (uint8_t*)FUN_00105500(0x4c); if (obj != 0) { obj = (uint8_t*)FUN_00345330(obj, arg1, arg3); } *(uint8_t**)(slot + 0x18) = obj; *(obj + 0x1c) = 1; *(arg0 + 5) = (uint8_t)(*(arg0 + 5) + 1); }
}
