// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_004b4a00(uint32_t arg0, void* arg1, uint32_t arg2);
void* sub_0031de10(void* arg0, void* arg1);
void sub_0031ad14(void* arg0);
uint32_t sub_00492da4(void* arg0);
uint32_t sub_00492d4c(void* arg0, uint32_t arg1);
void sub_0031a1b8(void* arg0, uint32_t arg1);
void sub_00492728(void* arg0, void* arg1);
extern "C" void Auto_00437ee4(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00437ee4");
extern "C" void Auto_00437ee4(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
void* r5 = sub_004b4a00(0x10u, arg1, 1u);
if (r5 != 0) {
    r5 = sub_0031de10(r5, arg1);
}
uint32_t r4 = 0;
uint16_t fp = 1;
uint8_t* base = (uint8_t*)arg0;
uint16_t* flag_ptr = (uint16_t*)(base + 0x55d6);
uint32_t r8 = ((arg2 + (arg2 << 1)) << 1);
while (r4 < 6u) {
    uint32_t r7 = r8 + r4;
    if ((int32_t)r7 < 0x12) {
        uint8_t* dest = base + (r7 * 59u) * 4u + 0x34a6u;
        uint8_t* vt = *(uint8_t**)r5;
        void (*fn)(void*, void*) = *(void (**)(void*, void*))(vt + 0);
        fn(r5, (void*)dest);
    } else {
        sub_0031ad14(r5);
    }
    if (sub_00492da4(r5) == 0u) {
        if (sub_00492d4c(r5, 2u) == 0u) {
            if (arg3 != 0u) {
                sub_0031a1b8(r5, 0x10u);
            } else {
                sub_0031a1b8(r5, 0u);
            }
            {
                uint8_t* dest = base + (r7 * 59u) * 4u + 0x34a6u;
                sub_00492728(r5, (void*)dest);
                *flag_ptr = fp;
            }
        }
    }
    r4 = r4 + 1u;
}
if (r5 != 0) {
    uint8_t* vt = *(uint8_t**)r5;
    void (*dtor)(void*) = *(void (**)(void*))(vt + 8);
    dtor(r5);
    return;
}
return;
}
