// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t GLOBAL_0021B368;
extern void* GLOBAL_0021B36C[];
uint32_t FUN_00242f0c(void*);
void FUN_00240c90(void*, void*);
void FUN_00242b3c(void);
extern "C" void Auto_0021b2ec(void* arg0, void* arg1, void* arg2, uint32_t arg3) __asm__("Auto_0021b2ec");
extern "C" void Auto_0021b2ec(void* arg0, void* arg1, void* arg2, uint32_t arg3) {
void* a1 = arg1;
void* a2 = arg2;
uint8_t local[0x14];
uint32_t v = FUN_00242f0c(a1);
v = (v << 17) >> 17;
if (v == 0 || v > 15) {
    *(uint32_t*)(local + 0x0c) = GLOBAL_0021B368;
    FUN_00240c90(local, local + 0x0c);
    FUN_00242b3c();
    return;
}
void* fn = GLOBAL_0021B36C[v - 1];
if (fn != 0) {
    ((void (*)(void*, void*))fn)(a1, a2);
}
return;
}
