// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* fun_00301888(uint32_t arg0);
extern "C" void* Auto_00103da0(int32_t arg0, int32_t arg1, int32_t arg2, void* arg3, uint32_t arg4, void* arg5) __asm__("Auto_00103da0");
extern "C" void* Auto_00103da0(int32_t arg0, int32_t arg1, int32_t arg2, void* arg3, uint32_t arg4, void* arg5) {
int32_t var6;
int32_t var0_size;
uint8_t* var5;
uint8_t* var7;
int32_t var4;
var6 = arg0 * arg1;
if (var6 == 0) {
    var6 = 1;
}
var0_size = var6 + arg2;
if (arg5 != 0) {
    var5 = ((uint8_t* (*)(uint32_t))arg5)((uint32_t)var0_size);
} else {
    var5 = fun_00301888((uint32_t)var0_size);
}
if (var5 == 0) {
    return (void*)0;
}
var5 = var5 + arg2;
if (arg2 != 0) {
    *(int32_t*)(var5 - 8) = arg1;
    *(int32_t*)(var5 - 4) = arg0;
}
if (arg3 != 0) {
    var4 = 0;
    var7 = var5;
    while (var4 < arg0) {
        ((void (*)(void*))arg3)((void*)var7);
        var4 = var4 + 1;
        var7 = var7 + arg1;
    }
}
return (void*)var5;
}
