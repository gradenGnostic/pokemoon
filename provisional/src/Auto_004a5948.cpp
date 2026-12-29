// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* sub_0032A43C(uint8_t* arg0, int32_t arg1);
extern "C" void Auto_004a5948(uint32_t* arg0, uint8_t* arg1, int32_t arg2) __asm__("_ZNK7poke_3d5model9BaseModel21GetJointWorldPositionEi");
extern "C" void Auto_004a5948(uint32_t* arg0, uint8_t* arg1, int32_t arg2) {
uint8_t* obj = *(uint8_t**)(arg1 + 4);
uint8_t* base = *(uint8_t**)(obj + 0x13C);
if (base != 0) {
  base = sub_0032A43C(base, arg2);
} else {
  base = *(uint8_t**)(obj + 0x100) + (uint32_t)arg2 * 268;
}
base = base + 0x48;
uint32_t v1 = *(uint32_t*)(base + 0x1C);
uint32_t v2 = *(uint32_t*)(base + 0x0C);
uint32_t v0 = *(uint32_t*)(base + 0x2C);
arg0[2] = v0;
arg0[1] = v1;
arg0[0] = v2;
}
