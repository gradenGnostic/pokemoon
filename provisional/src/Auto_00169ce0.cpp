// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* FUN_00475488(void*, void*, void*, void*);
extern "C" void FUN_0016afa8(uint32_t*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void Auto_00169ce0(uint32_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t arg3) __asm__("Auto_00169ce0");
extern "C" void Auto_00169ce0(uint32_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t arg3) {
uint32_t size2 = arg1[2];
if (size2 > 0x200U) {
    return;
}
uint32_t size3 = arg2[2];
if (size3 > 0x200U) {
    return;
}
uint32_t p2_0 = arg1[0];
uint32_t p2_1 = arg1[1];
uint32_t w0 = arg0[2];
uint32_t w1 = arg0[3];
uint32_t p3_0 = arg2[0];
uint32_t p3_1 = arg2[1];
void* tmp = FUN_00475488(arg0, arg1, arg2, (void*)(uintptr_t)arg3);
uint32_t frame[9];
frame[0] = p2_0;
frame[1] = p2_1;
frame[2] = size2;
frame[3] = (uint32_t)(uintptr_t)tmp;
frame[4] = w0;
frame[5] = w1;
frame[6] = p3_0;
frame[7] = p3_1;
frame[8] = size3;
FUN_0016afa8(&frame[3], 0U, w0, w1, frame[0], frame[1], frame[2]);
}
