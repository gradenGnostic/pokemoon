// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00463574(void*, void*, uint32_t, uint32_t);
void* FUN_00357668(void);
void* FUN_003d66d4(void*, uint32_t);
extern "C" void Auto_00465b94(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00465b94");
extern "C" void Auto_00465b94(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
void* r5 = arg0;
uint8_t* r6 = (uint8_t*)arg0 + 0x1200;
void* r4 = arg1;
uint8_t* r7 = (uint8_t*)arg0 + 0x1000;
if (*(r6 + 0xe7)) {
    uint8_t sp0 = 9;
    if (FUN_00463574((uint8_t*)r5 + 0x194, &sp0, 1, 9)) {
        r7[0x2e7] = 0;
    }
}
if (*(r6 + 0xe8)) {
    if (!r4) {
        r7[0x2f0] = 1;
    } else {
        void** vt = *reinterpret_cast<void***>(r4);
        reinterpret_cast<void(*)(void*)>(vt[12])(r4);
    }
    void* t = FUN_00357668();
    FUN_003d66d4(t, 0);
    void** vt0 = *reinterpret_cast<void***>(r5);
    reinterpret_cast<void(*)(void*)>(vt0[14])(r5);
}
if (*(r6 + 0xe9)) {
    if (r4) {
        void** vt = *reinterpret_cast<void***>(r4);
        reinterpret_cast<void(*)(void*)>(vt[13])(r4);
    }
    void** vt0 = *reinterpret_cast<void***>(r5);
    reinterpret_cast<void(*)(void*)>(vt0[14])(r5);
}
if (*(r6 + 0xf0) && r4) {
    void** vt = *reinterpret_cast<void***>(r4);
    reinterpret_cast<void(*)(void*)>(vt[12])(r4);
    r7[0x2f0] = 0;
}
}
