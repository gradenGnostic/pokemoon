// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_001076a8(void*);
int32_t FUN_00107730(void*);
int32_t FUN_00164c38();
int32_t FUN_0010694c();
int32_t FUN_00301170(const void*);
int32_t FUN_00106a70(void*, const void*, int32_t, int32_t);
void FUN_001650e0(void*);
static uint8_t g_0016494c_0;
static uint8_t g_0016494c_1;
static uint8_t g_0016494c_2;
static uint32_t g_0016494c_3[2];
static uint8_t g_0016494c_4;
static uint8_t g_0016494c_5;
static uint8_t g_0016494c_6;
static uint8_t g_0016494c_7;
static uint8_t g_0016494c_8;
extern "C" void* Auto_0016494c() __asm__("Auto_0016494c");
extern "C" void* Auto_0016494c() {
void* r4 = &g_0016494c_0;
FUN_001076a8(r4);
if (FUN_00164c38() != 0) {
    FUN_00107730(r4);
    return &g_0016494c_1;
}
void* r5 = &g_0016494c_2;
FUN_001076a8(r5);
void* r6 = g_0016494c_3;
int32_t r7 = (g_0016494c_3[1] != 0);
FUN_00107730(r5);
if (r7 != 0) {
    g_0016494c_3[1] = g_0016494c_3[1] + 1;
    FUN_00107730(r4);
    return &g_0016494c_4;
}
int32_t t = FUN_0010694c();
if (t < 0) {
    FUN_00107730(r4);
    return (void*)(uintptr_t)t;
}
int32_t t2 = FUN_00301170(&g_0016494c_5);
int32_t st = FUN_00106a70(&g_0016494c_7, &g_0016494c_6, t2, 0);
if (st < 0) {
    FUN_00107730(r4);
    return (void*)(uintptr_t)st;
}
g_0016494c_3[1] = g_0016494c_3[1] + 1;
FUN_001650e0(&g_0016494c_8);
void* r5v = 0;
FUN_00107730(r4);
return r5v;
}
