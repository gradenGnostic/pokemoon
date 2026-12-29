// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0035BE88(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern uintptr_t g_ptr_00360930;
extern "C" void Auto_00360884(uint8_t* arg0, uint32_t* arg1, uint32_t arg2) __asm__("Auto_00360884");
extern "C" void Auto_00360884(uint8_t* arg0, uint32_t* arg1, uint32_t arg2) {
if (arg2 >= 4) {
    FUN_0035BE88(0, 0, 0, 0);
    return;
}
if (*(uint32_t*)(arg0 + 0x2C) == 0) {
    return;
}
{
    uint8_t* baseEntry = *(uint8_t**)(arg0 + 0x34 + arg2 * 4);
    uint32_t i;
    if (baseEntry == 0) {
        return;
    }
    if (*(uint32_t*)baseEntry == 0) {
        return;
    }
    for (i = 0; i < 6; i++) {
        uint8_t* entry = baseEntry + i * 76;
        uint8_t idx = *(entry + 4);
        uint8_t* tableEntry = (uint8_t*)g_ptr_00360930 + (uint32_t)idx * 8;
        uint32_t word = *(uint32_t*)(tableEntry + 4);
        uint8_t* obj = entry + 4 + ((int32_t)word >> 1);
        void (*fn)(uint8_t*, uint32_t*, float);
        if ((word & 1) == 0) {
            fn = *(void (**)(uint8_t*, uint32_t*, float))tableEntry;
        } else {
            uint8_t* vtbl = *(uint8_t**)obj;
            fn = *(void (**)(uint8_t*, uint32_t*, float))(vtbl + *(uint32_t*)tableEntry);
        }
        fn(obj, (uint32_t*)((uint8_t*)arg1 + i * 4), *(float*)(arg0 + 8));
    }
}
}
