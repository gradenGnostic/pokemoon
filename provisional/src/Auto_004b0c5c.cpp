// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001048b4(void*, int32_t, int32_t, int32_t);
extern "C" void Auto_004b0c5c(void* arg0, int32_t arg1, int32_t arg2, int32_t arg3) __asm__("Auto_004b0c5c");
extern "C" void Auto_004b0c5c(void* arg0, int32_t arg1, int32_t arg2, int32_t arg3) {
uint8_t* r4 = (uint8_t*)arg0 - 0x20;
*(uint8_t*)(r4 + 0x34) = (uint8_t)arg1;
*(int32_t*)(r4 + 8) = 2;
if (arg1 != 0xfe) {
    void* obj = *(void**)(r4 + 0x38);
    *(uint8_t*)(r4 + 0x35) = (uint8_t)arg2;
    *(uint8_t*)(r4 + 0x36) = (uint8_t)arg3;
    if (obj != 0) {
        *(uint32_t*)((uint8_t*)obj + 0x3c) = (uint32_t)arg2;
        *(uint32_t*)((uint8_t*)obj + 0x40) = (uint32_t)arg3;
        uint8_t b = *(uint8_t*)(r4 + 0x35);
        if (b != 0xff) {
            void* tmp = FUN_001048b4(obj, b, arg2, arg3);
            tmp = *(void**)((uint8_t*)tmp + 0x24);
            (void)tmp;
        }
    }
}
}
