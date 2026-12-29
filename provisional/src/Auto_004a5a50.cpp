// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" float Auto_004a5a50(void* arg0, int32_t arg1) __asm__("_ZNK7poke_3d5model9BaseModel25GetInterestLimitAngleHighEj");
extern "C" float Auto_004a5a50(void* arg0, int32_t arg1) {
uint8_t* a = (uint8_t*)*(uint32_t*)((uint8_t*)arg0 + 0xCC);
uint8_t* b = (uint8_t*)*(uint32_t*)(a + 8);
uint32_t idx = (uint32_t)arg1;
uint8_t* c = (uint8_t*)*(uint32_t*)(b + (idx * 0x90u) + 0x10);
return *(float*)(c + 0x4C);
}
