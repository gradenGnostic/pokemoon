// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* FUN_00475488(void*, void*, void*, void*);
extern "C" void FUN_0016b2d8(uint32_t*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void Auto_00169db4(uint32_t* arg0, uint32_t* arg1) __asm__("Auto_00169db4");
extern "C" void Auto_00169db4(uint32_t* arg0, uint32_t* arg1) {
uint32_t size = arg1[2];
if (size > 0x200U) {
    return;
}
uint32_t v0 = arg1[0];
uint32_t v1 = arg1[1];
uint32_t w0 = arg0[2];
uint32_t w1v = arg0[3];
uint32_t tmp = (uint32_t)(uintptr_t)FUN_00475488(arg0, arg1, (void*)(uintptr_t)w0, (void*)(uintptr_t)w1v);
uint32_t frame[4];
frame[0] = v0;
frame[1] = v1;
frame[2] = size;
frame[3] = tmp;
FUN_0016b2d8(&frame[3], 0U, w0, w1v, frame[0], frame[1], frame[2]);
}
