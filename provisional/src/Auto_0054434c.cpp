// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0053e534(void*, void*);
void FUN_0053e594(void*, void*);
void FUN_0054086c(void*, void*);
extern "C" void Auto_0054434c(void* arg0, void* arg1) __asm__("Auto_0054434c");
extern "C" void Auto_0054434c(void* arg0, void* arg1) {
uint8_t* o = static_cast<uint8_t*>(arg0);
uint8_t* p = static_cast<uint8_t*>(arg1);
p[4] = 0;
int8_t r6 = static_cast<int8_t>(o[0x3b]);
uint32_t local = 0;
if (r6 == 0) {
    FUN_0053e534(arg0, p + 4);
    if (o[4] != 0) return;
    FUN_0053e594(arg0, &local);
    if (o[4] != 0) return;
}
if (o[4] != 0) return;
uint32_t oldC = *reinterpret_cast<uint32_t*>(o + 0xc);
if (o[4] != 0) return;
FUN_0053e534(arg0, p + 5);
if (o[4] != 0) return;
FUN_0054086c(arg0, p + 8);
if (o[4] != 0) return;
if (r6 != 0) return;
uint32_t curC = *reinterpret_cast<uint32_t*>(o + 0xc);
uint32_t sum = local + oldC;
if (curC > sum) {
    o[4] = 1;
    return;
}
uint8_t* field8 = *reinterpret_cast<uint8_t**>(o + 0x8);
uint32_t limit = *reinterpret_cast<uint32_t*>(field8 + 0x10);
if (limit >= sum) {
    *reinterpret_cast<uint32_t*>(o + 0xc) = sum;
} else {
    o[4] = 1;
}
}
