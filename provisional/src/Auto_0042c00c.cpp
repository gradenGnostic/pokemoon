// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0x42C454(void*, uint32_t, uint32_t);
void sub_0x42C88C(void*, uint32_t, uint32_t);
extern "C" void Auto_0042c00c(void* arg0, int32_t arg1) __asm__("_ZN8PokeTool11PokemonSort17SetConditionColorEN3pml8personal5ColorE");
extern "C" void Auto_0042c00c(void* arg0, int32_t arg1) {
uint8_t* gA = (uint8_t*)(uintptr_t)*(const uint32_t*)(uintptr_t)0x42C030;
uint32_t* gB = (uint32_t*)(uintptr_t)*(const uint32_t*)(uintptr_t)0x42C034;
*(uint8_t*)(gA + (uintptr_t)arg0) = (uint8_t)arg1;
uint32_t v1 = gB[0];
uint32_t v2 = gB[1];
if (arg1 == 10) { sub_0x42C88C(arg0, v1, v2); } else { sub_0x42C454(arg0, v1, v2); }
}
