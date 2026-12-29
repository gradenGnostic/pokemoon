// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00105500(void* arg0, uint32_t arg1);
int32_t FUN_003d4ad4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t* arg3);
uint32_t FUN_00407a9c(void* arg0);
void FUN_0030181c(void* arg0);
extern uint32_t DAT_003cf3b0;
extern "C" void Auto_003cf2cc(void* arg0, void* arg1) __asm__("Auto_003cf2cc");
extern "C" void Auto_003cf2cc(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* param2 = (uint8_t*)arg1;
uint32_t count = *(uint32_t*)(param2 + 0x820);
uint32_t obj4 = *(uint32_t*)(self + 4);
uint32_t vptr4 = *(uint32_t*)(uintptr_t)obj4;
uint32_t vres = ((uint32_t (*)(uint32_t))(uintptr_t)*(uint32_t*)(uintptr_t)(vptr4 + 0x34))(obj4);
uint8_t* r5 = (uint8_t*)FUN_00105500((void*)(uintptr_t)DAT_003cf3b0, vres);
if (count != 0) {
    uint32_t i = 0;
    do {
        uint32_t out = 0;
        if (FUN_003d4ad4((void*)param2, i, 0x2f, &out) != 0) {
            uint32_t obj8 = *(uint32_t*)(self + 8);
            uint32_t val = FUN_00407a9c((void*)(uintptr_t)obj8);
            if (val != out) {
                uint32_t objc = *(uint32_t*)(self + 0x0c);
                if (objc != 0) {
                    uint32_t vptrc = *(uint32_t*)(uintptr_t)objc;
                    uint8_t* r8 = r5 + 0x10000;
                    ((void (*)(uint32_t, uint32_t, uint8_t*, uint32_t, uint8_t*, uint32_t))(uintptr_t)*(uint32_t*)(uintptr_t)(vptrc + 0x1c))(objc, out, r5, *(uint32_t*)r8, r5 + 0x10004, *(uint32_t*)(r8 + 8));
                }
            }
        }
        i++;
    } while (i < count);
}
if (r5 != 0) {
    FUN_0030181c(r5);
}
}
