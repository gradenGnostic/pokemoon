// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t *DAT_0051808C;
extern uint32_t *DAT_00518090;
void FUN_00517a3c(void *);
void FUN_004b51a8(void *);
void FUN_00517d5c(void *);
void FUN_004b87e0(void *);
extern "C" void Auto_00517fd4(void* arg0, uint32_t arg1, float arg2, uint32_t* arg3) __asm__("Auto_00517fd4");
extern "C" void Auto_00517fd4(void* arg0, uint32_t arg1, float arg2, uint32_t* arg3) {
uint32_t *base = DAT_0051808C;
uint32_t *maskp = DAT_00518090;
uint32_t m;

m = base[0];
if (((*(uint32_t *)arg0 & m) != 0u) && ((*maskp & m) != 0u)) {
    FUN_00517a3c(arg0);
}
m = base[1];
if (((*(uint32_t *)arg0 & m) != 0u) && ((*maskp & m) != 0u)) {
    FUN_004b51a8(arg0);
}
m = base[2];
if (((*(uint32_t *)arg0 & m) != 0u) && ((*maskp & m) != 0u)) {
    FUN_00517d5c(arg0);
}
m = base[3];
if (((*(uint32_t *)arg0 & m) != 0u) && ((*maskp & m) != 0u)) {
    FUN_004b87e0(arg0);
}
*maskp = *maskp & ~*(uint32_t *)arg0;
return;
}
