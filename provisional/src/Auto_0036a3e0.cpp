// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_0036a4f4;
extern void* PTR_0036a4f8;
int32_t FUN_003010b4(void* arg0, void* arg1);
void FUN_0057c778(void* arg0, void* arg1, uint32_t arg2);
extern "C" void Auto_0036a3e0(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_0036a3e0");
extern "C" void Auto_0036a3e0(void* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* r7 = *(uint8_t**)(self + 0x2C);
uint8_t* slot34 = *(uint8_t**)(self + 0x34);
if (r7 == 0 || slot34 == 0) {
    return;
}
void* local0 = DAT_0036a4f4;
uint32_t typeVal = *(uint32_t*)PTR_0036a4f8;
uint8_t* base8 = *(uint8_t**)(r7 + 8);
void* (*getNode)(void*) = *(void* (**)(void*))(base8 + 8);
void* cur = getNode(r7 + 8);
uint8_t* found = 0;
if (cur != 0) {
    void* it = cur;
    do {
        if (*(uint32_t*)it == typeVal) {
            found = r7;
            break;
        }
        it = *(void**)((uint8_t*)it + 4);
    } while (it != 0);
}
if (found != 0) {
    uint32_t idx = 0;
    for (;;) {
        uint8_t* container = *(uint8_t**)(self + 0x24);
        uint32_t count = *(uint32_t*)(container + 0xCC);
        if (count <= idx) {
            break;
        }
        uint8_t* arr = *(uint8_t**)(container + 0xEC);
        uint8_t* elemPtr = *(uint8_t**)(arr + idx * 36u + 8u);
        void* lhs = (void*)(elemPtr + 0x30);
        void* rhs = (void*)(found + 0x30);
        if (FUN_003010b4(lhs, rhs) == 0) {
            uint8_t** outArr = *(uint8_t***)(self + 0x34);
            outArr[idx] = found;
            break;
        }
        idx = idx + 1u;
    }
}
void* r7_10 = *(void**)(r7 + 0x10);
if (r7_10 != 0) {
    FUN_0057c778(r7_10, &local0, 0x3Fu);
}
}
