// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001c9220(void* arg0);
uint32_t FUN_002348b8(uint32_t arg0);
void FUN_0023448c(void* arg0, uint32_t arg1, uint32_t arg2);
uint32_t FUN_004804fc(void* arg0);
uint32_t FUN_004803b8(void* arg0);
void FUN_00234408(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
uint64_t FUN_001176b0(uint32_t arg0, uint32_t arg1);
void FUN_0017e9e8(void* arg0);
void FUN_001ccc4c(void* arg0, void* arg1, void* arg2, uint32_t arg3);
void* FUN_00234b88(void* arg0);
extern const uint32_t g_literal_001c5eec;
extern "C" void* Auto_001c5e3c(void* arg0, const uint8_t* arg1, uint32_t arg2, void* arg3) __asm__("Auto_001c5e3c");
extern "C" void* Auto_001c5e3c(void* arg0, const uint8_t* arg1, uint32_t arg2, void* arg3) {
uint8_t l_obj[0x20];
uint8_t l_tmp[0x10];
uint8_t* l_p;
uint32_t l_lit;
uint32_t l_v;
uint32_t l_w;
uint32_t l_arg1v;
uint32_t l_hi;
uint64_t l_pair;

l_p = (uint8_t*)FUN_001c9220(l_obj);
l_lit = g_literal_001c5eec;
*(uint32_t*)l_p = l_lit;
l_v = FUN_002348b8(l_lit);
FUN_0023448c(l_p, l_v, 0u);
l_v = FUN_004804fc(arg3);
l_w = FUN_004803b8(arg3);
FUN_00234408(l_obj, l_w, l_v, 0xFFFFFFFFu);
l_arg1v = (uint32_t)arg1[8] | ((uint32_t)arg1[9] << 8) | ((uint32_t)arg1[10] << 16) | ((uint32_t)arg1[11] << 24);
l_pair = FUN_001176b0(arg2, l_arg1v);
l_hi = (uint32_t)(l_pair >> 32);
FUN_0017e9e8(l_tmp);
FUN_001ccc4c(arg0, l_tmp, l_obj, l_hi);
return FUN_00234b88(l_obj);
}
