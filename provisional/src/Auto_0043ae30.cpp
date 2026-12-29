// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00105500(uint32_t arg0);
void* FUN_0031f2d4(void* arg0, void* arg1);
void FUN_0031f160(void* arg0);
void FUN_00493a2c(void* arg0, void* arg1);
void* FUN_0031f35c(void* arg0);
void FUN_0030181c(void* arg0);
extern "C" void Auto_0043ae30(void* arg0, void* arg1) __asm__("Auto_0043ae30");
extern "C" void Auto_0043ae30(void* arg0, void* arg1) {
void* r4 = arg1;
void* obj = FUN_00105500(0x1c);
if (obj == 0) {
    r4 = 0;
} else {
    r4 = FUN_0031f2d4(obj, arg1);
}
FUN_0031f160(r4);
FUN_00493a2c(r4, (uint8_t*)arg0 + 4);
if (r4 != 0) {
    FUN_0030181c(FUN_0031f35c(r4));
    return;
}
return;
}
