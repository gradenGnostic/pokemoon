// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_00258314;
void FUN_0036e2cc(void* arg0);
void FUN_0036e30c(void* arg0);
void FUN_002582b4(void* arg0);
extern "C" void Auto_002582c4() __asm__("Auto_002582c4");
extern "C" void Auto_002582c4() {
uint8_t* r4 = (uint8_t*)DAT_00258314;
if (r4 != 0) {
    void* r5 = *(void**)r4;
    if (r5 != 0) {
        FUN_0036e2cc(r5);
        FUN_0036e30c(r5);
    }
    FUN_002582b4(r4);
    DAT_00258314 = 0;
}
}
