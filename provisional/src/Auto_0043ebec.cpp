// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_00172D70(uint32_t arg0);
void sub_0011704C(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
uint32_t sub_00470318(uint32_t arg0, uint32_t arg1);
uint32_t sub_00470468(uint32_t arg0, uint32_t arg1);
extern uint32_t g_literal_43ECC8;
extern uint32_t g_literal_43ECCC;
extern uint32_t g_literal_43ECD0;
extern uint32_t g_literal_43ECD4;
extern "C" void Auto_0043ebec(void* arg0, int32_t arg1) __asm__("_ZN8Savedata17JoinFestaDataSave24InitializeDefaultPatternEh");
extern "C" void Auto_0043ebec(void* arg0, int32_t arg1) {
uint8_t* base = (uint8_t*)arg0;
uint32_t ctx = sub_00172D70(g_literal_43ECC8);
sub_0011704C(ctx, (uint32_t)arg1, 14u, 0u);
uint32_t add = (arg1 != 0) ? g_literal_43ECCC : 0u;
uint32_t r7 = 14u;
*(uint16_t*)(base + 8) = (uint16_t)(sub_00470318(r7, 0u) + add);
*(uint16_t*)(base + 10) = (uint16_t)(sub_00470318(r7, 1u) + add);
*(uint16_t*)(base + 12) = (uint16_t)(sub_00470318(r7, 2u) + add);
*(uint16_t*)(base + 14) = (uint16_t)(sub_00470318(r7, 3u) + add);
*(uint16_t*)(base + 16) = (uint16_t)((arg1 == 0) ? g_literal_43ECD0 : g_literal_43ECD4);
*(uint16_t*)(base + 18) = (uint16_t)sub_00470468(r7, 0u);
*(uint16_t*)(base + 20) = (uint16_t)sub_00470468(r7, 1u);
*(uint16_t*)(base + 22) = (uint16_t)sub_00470468(r7, 2u);
*(uint16_t*)(base + 24) = (uint16_t)sub_00470468(r7, 3u);
*(uint16_t*)(base + 26) = (uint16_t)0x29u;
}
