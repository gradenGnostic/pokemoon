// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_004749a4(void *arg0, uint32_t arg1);
extern uint32_t FUN_00475024(void *arg0, void *arg1);
extern uint32_t FUN_00493bcc(void *arg0, uint32_t arg1);
extern "C" uint32_t Auto_0015fa40(void* arg0, void* arg1) __asm__("Auto_0015fa40");
extern "C" uint32_t Auto_0015fa40(void* arg0, void* arg1) {
uint8_t *self = (uint8_t *)arg0;
uint8_t *other = (uint8_t *)arg1;
void *p = *(void **)(self + 8);
uint32_t v;
if (p == 0) {
    return 4;
}
v = (uint32_t)other[0x18];
if (v > FUN_004749a4(p, 3)) {
    return 1;
}
v = (uint32_t)other[0x18];
if (FUN_004749a4(*(void **)(self + 8), 2) > v) {
    return 1;
}
if (FUN_00475024(arg0, arg1) == 0) {
    return 3;
}
if (FUN_00493bcc(arg1, 5) != 0) {
    return 4;
}
return 0;
}
