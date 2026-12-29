// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0046b2f8(void*, void*, void*, void*, void*, void*, void*);
int32_t FUN_003e9f3c(int32_t);
void FUN_01048b4();
extern "C" void Auto_00467a90(void* arg0, uint8_t arg1, int32_t arg2) __asm__("Auto_00467a90");
extern "C" void Auto_00467a90(void* arg0, uint8_t arg1, int32_t arg2) {
uint8_t* b = static_cast<uint8_t*>(arg0);
b[0x201] = arg1;
b[0x200] = static_cast<uint8_t>(arg2);
if (arg2 == 2 || arg2 == 3) {
    FUN_0046b2f8(arg0, b + 0x1fc, b + 0x1fd, b + 0x1fe, b + 0x204, b + 0x205, b + 0x206);
    FUN_01048b4();
    return;
}
if (arg2 == 4 || arg2 == 5) {
    b[0x1fc] = static_cast<uint8_t>(FUN_003e9f3c(7));
    FUN_01048b4();
    return;
}
if (arg2 != 0x10) {
    FUN_01048b4();
    return;
}
int32_t chosen[16];
int32_t nchosen = 0;
for (int32_t i = 0; i < 16; ++i) {
    if (b[i + 0x85] >= 2) {
        chosen[nchosen++] = i;
    }
}
if (nchosen == 1) {
    b[0x1ff] = static_cast<uint8_t>(chosen[0]);
} else if (nchosen > 1) {
    int32_t idx = FUN_003e9f3c(nchosen);
    b[0x1ff] = static_cast<uint8_t>(chosen[idx]);
}
FUN_01048b4();
}
