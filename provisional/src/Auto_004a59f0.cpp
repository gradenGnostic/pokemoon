// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" float Auto_004a59f0(void* arg0, int32_t arg1) __asm__("_ZNK7poke_3d5model9BaseModel24GetInterestLimitAngleLowEj");
extern "C" float Auto_004a59f0(void* arg0, int32_t arg1) {
uint8_t* a = *(uint8_t**)((uint8_t*)arg0 + 0xCC);
uint8_t* b = *(uint8_t**)(a + 8);
uint8_t* entry = b + ((uint32_t)arg1) * 144u;
uint8_t* c = *(uint8_t**)(entry + 0x10);
return *(float*)(c + 0x48);
}
