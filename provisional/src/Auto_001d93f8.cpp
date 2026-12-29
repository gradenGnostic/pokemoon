// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00234a48(void*);
int32_t FUN_001cc79c(void*, void*);
int32_t FUN_0019ab00(void*, void*, void*);
void FUN_00234b88(void*);
extern "C" bool Auto_001d93f8(void* arg0, void* arg1, void* arg2) __asm__("Auto_001d93f8");
extern "C" bool Auto_001d93f8(void* arg0, void* arg1, void* arg2) {
(void)arg1;
uint8_t sp[0x24];
FUN_00234a48(sp);
int32_t r0 = FUN_001cc79c((uint8_t*)arg0 + 0x234, sp);
if (r0 == 0) {
    FUN_00234b88(sp);
    return false;
}
int32_t r = FUN_0019ab00((uint8_t*)arg0 + 4, sp, arg2);
uint8_t res = (r == 0) ? 1 : 0;
FUN_00234b88(sp);
return res != 0;
}
