// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003ed270(void* arg0, int32_t arg1) __asm__("Auto_003ed270");
extern "C" void Auto_003ed270(void* arg0, int32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
int32_t val = arg1;
if ((int32_t)*(int8_t*)(self + 0x10) != val) {
    uint32_t count = *(uint32_t*)(self + 0x0C);
    uint32_t i = 0;
    while (i < count) {
        uintptr_t arr = (uintptr_t)*(uint32_t*)(self + 0x18);
        uintptr_t elem = (uintptr_t)*(uint32_t*)((uint8_t*)arr + i * 4);
        uintptr_t vtbl = (uintptr_t)*(uint32_t*)((uint8_t*)elem);
        void (*fn)(void*, int32_t) = (void (*)(void*, int32_t))(uintptr_t)*(uint32_t*)((uint8_t*)vtbl + 0x14);
        fn((void*)elem, val);
        i++;
    }
    *(int8_t*)(self + 0x10) = (int8_t)val;
}
}
