// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00245a60(void* arg0);
void FUN_005789b4(void* arg0, void* arg1, void* arg2);
extern "C" void Auto_0053f390(void* arg0, void* arg1) __asm__("Auto_0053f390");
extern "C" void Auto_0053f390(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* obj = (uint8_t*)arg1;
uint8_t* r6 = (uint8_t*)FUN_00245a60(self) + 0x50;
(*(void (***)(void*))r6)[2](r6);
uint8_t* node = *(uint8_t**)(self + 0x14);
uint16_t key = *(uint16_t*)(obj + 0x60);
uint8_t* cur = *(uint8_t**)(node + 4);
uint8_t* found = node;
while (cur != 0) {
    uint16_t curKey = *(uint16_t*)(cur + 0x10);
    if (curKey >= key) {
        found = cur;
        cur = *(uint8_t**)(cur + 8);
    } else {
        cur = *(uint8_t**)(cur + 0xC);
    }
}
uint8_t* result = found;
if (found == node || *(uint16_t*)(found + 0x10) > key) {
    result = node;
}
void* tmpIt = result;
void* outIt = 0;
FUN_005789b4(&outIt, self + 4, &tmpIt);
int32_t newCount = __sync_sub_and_fetch((volatile int32_t*)(obj + 4), 1);
if (newCount == 0) {
    if (*(uint8_t*)(obj + 8) == 0) {
        *(uint8_t*)(obj + 8) = 1;
        (*(void (***)(void*))obj)[1](obj);
    }
}
(*(void (***)(void*))r6)[3](r6);
}
