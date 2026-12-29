// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00417064(uint32_t arg0);
extern uint32_t DAT_00432768;
extern "C" void Auto_00432730(uint32_t arg0, uint32_t arg1) __asm__("Auto_00432730");
extern "C" void Auto_00432730(uint32_t arg0, uint32_t arg1) {
void *obj;
FUN_00417064(arg0);
obj = *(void **)(DAT_00432768 + arg0);
if (obj != 0) {
    ((void (*)(void *, uint32_t))(*(void ***)obj)[5])(obj, arg1);
}
}
