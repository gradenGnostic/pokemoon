// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0053e534(void* p0, void* p1);
void FUN_0053e594(void* p0, void* p1);
void FUN_0018f7e8(void* p0, void* p1);
extern "C" void Auto_001fcab0(void* arg0, void* arg1) __asm__("Auto_001fcab0");
extern "C" void Auto_001fcab0(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* out = (uint8_t*)arg1;
out[4] = 0;
int32_t flag = (int8_t)self[0x3b];
uint32_t local = 0;
if (flag == 0) {
    FUN_0053e534(self, out + 4);
    if (self[4] != 0) {
        return;
    }
    FUN_0053e594(self, &local);
    if (self[4] != 0) {
        return;
    }
}
if (self[4] != 0) {
    return;
}
uint32_t old_c = *(uint32_t*)(self + 0x0c);
FUN_0053e594(self, out + 8);
if (self[4] != 0) {
    return;
}
FUN_0053e594(self, out + 0x0c);
if (self[4] != 0) {
    return;
}
FUN_0053e594(self, out + 0x10);
if (self[4] != 0) {
    return;
}
FUN_0053e594(self, out + 0x14);
if (self[4] != 0) {
    return;
}
FUN_0018f7e8(self, out + 0x18);
if (self[4] != 0) {
    return;
}
FUN_0053e594(self, out + 0x20);
if (self[4] != 0) {
    return;
}
if (flag != 0) {
    return;
}
uint32_t sum = local + old_c;
uint32_t cur_c = *(uint32_t*)(self + 0x0c);
if (cur_c <= sum) {
    uint8_t* p = (uint8_t*)(uintptr_t)(*(uint32_t*)(self + 8));
    uint32_t limit = *(uint32_t*)(p + 0x10);
    if (limit >= sum) {
        *(uint32_t*)(self + 0x0c) = sum;
        return;
    }
}
self[4] = 1;
}
