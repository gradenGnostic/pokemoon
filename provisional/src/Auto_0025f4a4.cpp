// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_25f4a4_base[];
extern uint8_t g_25f4a4_param[];
extern void FUN_001076a8(void*);
extern void FUN_00107730(void*);
extern uint32_t FUN_0010694c(void);
extern void FUN_0010820c(void);
extern int32_t FUN_0025f344(void*, void*);
extern int32_t FUN_0025f5dc(void*);
extern void svc_0x23(uint32_t);
extern "C" int32_t Auto_0025f4a4() __asm__("Auto_0025f4a4");
extern "C" int32_t Auto_0025f4a4() {
uint8_t* base = g_25f4a4_base;
uint8_t* lock = base + 4;
FUN_001076a8(lock);
int32_t count = *(int32_t*)(base + 0x10);
if (count >= 1) {
    *(int32_t*)(base + 0x10) = count + 1;
    FUN_00107730(lock);
    return 0;
}
uint32_t v = FUN_0010694c();
if ((v >> 31) != 0) {
    FUN_0010820c();
}
int32_t r7 = FUN_0025f344(base + 0x14, g_25f4a4_param);
if (r7 < 0) {
    FUN_00107730(lock);
    return r7;
}
*(uint32_t*)(base + 0x18) = *(uint32_t*)(base + 0x14);
int32_t r6 = FUN_0025f5dc(base + 0x18);
if ((r6 & (int32_t)0x80000000) == 0) {
    *(int32_t*)(base + 0x10) = 1;
    FUN_00107730(lock);
    return r7;
}
uint32_t handle = *(uint32_t*)(base + 0x14);
if (handle != 0) {
    svc_0x23(handle);
    *(uint32_t*)(base + 0x14) = 0;
}
FUN_00107730(lock);
return r6;
}
