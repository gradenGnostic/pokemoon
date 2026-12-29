// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0027a0c4(void);
int32_t FUN_00105b68(void);
int32_t FUN_00178cf8(int32_t);
int32_t FUN_00260db8(uint32_t*,uint32_t,uint32_t,uint32_t*);
int32_t FUN_00178d3c(void);
int32_t FUN_00178dbc(void);
extern "C" int32_t Auto_0025f7d4(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t* arg3) __asm__("Auto_0025f7d4");
extern "C" int32_t Auto_0025f7d4(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t* arg3) {
uint8_t* r4 = *(uint8_t**)(uintptr_t)0x0025f88c; uint32_t r5 = *(uint32_t*)(uintptr_t)0x0025f890; if (r4[2] != 0) return (int32_t)r5; int32_t r0 = FUN_0027a0c4(); if (r0 == 2 || r0 == 4) return *(int32_t*)(uintptr_t)0x0025f894; r0 = FUN_00105b68(); if (r0 < 0) return *(int32_t*)(uintptr_t)0x0025f898; r0 = FUN_00178cf8(2); if (r0 >= 0) { r0 = FUN_00260db8(arg0, arg1, arg2, arg3); int32_t r5b = r0; if (r0 < 0) { FUN_00178d3c(); FUN_00178dbc(); return r5b; } r4[0] = 0; r4[1] = 0; return r0; } FUN_00178dbc(); return (int32_t)r5;
}
