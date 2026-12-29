// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0048ce5c(void *arg0, uint32_t arg1);
uint32_t FUN_0048cf94(void *arg0, uint32_t arg1);
void FUN_002e13d4(void *arg0, uint32_t arg1);
extern "C" void Auto_004afb1c(void* arg0, uint32_t arg1) __asm__("Auto_004afb1c");
extern "C" void Auto_004afb1c(void* arg0, uint32_t arg1) {
uint8_t *base = (uint8_t*)arg0 - 0x18;
if (arg1 != 2) {
    return;
}
void *v = *(void**)(base + 0x40);
uint32_t r = FUN_0048ce5c(v, 2);
void *v2 = *(void**)(base + 0x40);
uint32_t b = FUN_0048cf94(v2, r);
uint8_t *p = *(uint8_t**)(base + 0x30);
p[0xe5] = (uint8_t)b;
void *a = *(void**)(base + 0x68);
FUN_002e13d4(a, arg1);
return;
}
