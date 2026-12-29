// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003ded8c(void* arg0);
void FUN_003de5c4(void* arg0, int32_t arg1);
void* FUN_00357688(void);
void FUN_003df468(void* arg0, void* arg1);
extern "C" void Auto_004b0614(void* arg0, uint32_t arg1, int32_t arg2) __asm__("Auto_004b0614");
extern "C" void Auto_004b0614(void* arg0, uint32_t arg1, int32_t arg2) {
uint8_t* base = (uint8_t*)arg0 - 0x18;
if (*(uint8_t*)((uint8_t*)arg0 + 0x14) != 0) {
    void* obj = *(void**)(base + 0x20);
    if (obj != 0) {
        void (*fn)(void*, int32_t, uint32_t) = *(void (**)(void*, int32_t, uint32_t))((*(uint8_t**)obj) + 8);
        fn(obj, arg2, 0);
    }
} else {
    uint8_t local[12];
    FUN_003ded8c(local);
    FUN_003de5c4(local, arg2);
    void* t = FUN_00357688();
    FUN_003df468(t, local);
}
}
