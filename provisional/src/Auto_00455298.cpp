// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_004552E8;
void FUN_0030404C(void* arg0, int32_t arg1, void* arg2);
extern "C" void Auto_00455298(uint8_t* arg0, int32_t arg1) __asm__("Auto_00455298");
extern "C" void Auto_00455298(uint8_t* arg0, int32_t arg1) {
uint8_t* p;
uint8_t* q;
uint8_t* base;
uint8_t* entry;
p = *(uint8_t**)(arg0 + 0xfc);
if (p == 0) {
    return;
}
q = *(uint8_t**)(p + 0x88);
if (q == 0) {
    return;
}
FUN_0030404C(q, arg1, g_004552E8);
base = *(uint8_t**)(arg0 + 0x100);
entry = *(uint8_t**)(base + 4 + (arg1 << 5));
*(uint32_t*)(entry + 0xac) = 0xff000000u;
*(uint32_t*)(entry + 0xb0) = 0xff000000u;
}
