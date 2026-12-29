// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00463574(void* arg0, const void* arg1, uint32_t arg2, uint32_t arg3);
void* FUN_00357668(void);
void FUN_003d66d4(void* arg0, uint32_t arg1);
extern "C" void Auto_004647f8(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_004647f8");
extern "C" void Auto_004647f8(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* base1200 = self + 0x1200;
uint8_t* base1000 = self + 0x1000;

if (base1200[0xe7] != 0 && base1200[0xfc] == 0) {
    uint8_t tmp = 9;
    if (FUN_00463574(self + 0x194, &tmp, 1, 9) != 0) {
        base1000[0x2e7] = 0;
        base1000[0x2fc] = 1;
        if (arg1 != 0) {
            (*(void (**)(void*))((uint8_t*)(*(uintptr_t*)arg1) + 0x34))(arg1);
        }
        (*(void (**)(void*))((uint8_t*)(*(uintptr_t*)self) + 0x38))(self);
    }
}

if (base1200[0xe8] != 0 && base1200[0xfc] == 0) {
    uint8_t tmp = 10;
    if (FUN_00463574(self + 0x194, &tmp, 1, 10) != 0) {
        base1000[0x2fc] = 1;
        if (arg1 == 0) {
            base1000[0x2f0] = 1;
        } else {
            (*(void (**)(void*))((uint8_t*)(*(uintptr_t*)arg1) + 0x30))(arg1);
        }
        void* r = FUN_00357668();
        FUN_003d66d4(r, 0);
        (*(void (**)(void*))((uint8_t*)(*(uintptr_t*)self) + 0x38))(self);
    }
}

if (base1200[0xf0] != 0 && arg1 != 0) {
    (*(void (**)(void*))((uint8_t*)(*(uintptr_t*)arg1) + 0x30))(arg1);
    base1000[0x2f0] = 0;
}
}
