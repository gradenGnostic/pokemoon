// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_00483FB0(uint8_t*);
void sub_003FADCC(uint8_t*, uint8_t*);
extern "C" void Auto_003fb87c(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_003fb87c");
extern "C" void Auto_003fb87c(uint8_t* arg0, uint8_t* arg1) {
*(uint8_t*)(arg0 + 5) = 0;
*(uint32_t*)(arg0 + 0x10) = 0;
if (*(uint8_t*)(arg1 + 0x10) == 4) {
    uint32_t i = 0;
    do {
        uint32_t obj = *(uint32_t*)(arg0 + 0x14 + i * 4);
        if (obj != 0) {
            uint32_t vtbl = *(uint32_t*)(uintptr_t)obj;
            void (*fn)(uint32_t) = *(void (**)(uint32_t))(uintptr_t)(vtbl + 0x34);
            fn(obj);
        }
        i++;
    } while (i < 4);
    return;
}
uint8_t tmp[12];
*(uint32_t*)(tmp + 0) = *(uint32_t*)(arg1 + 0x38);
*(uint32_t*)(tmp + 4) = *(uint32_t*)(arg1 + 0x3C);
*(uint32_t*)(tmp + 8) = *(uint32_t*)(arg1 + 0x40);
if (sub_00483FB0(tmp) == 0) {
    sub_003FADCC(arg0, tmp);
    return;
}
uint32_t i = 0;
do {
    uint32_t obj = *(uint32_t*)(arg0 + 0x14 + i * 4);
    if (obj != 0) {
        uint32_t vtbl = *(uint32_t*)(uintptr_t)obj;
        void (*fn)(uint32_t, uint32_t) = *(void (**)(uint32_t, uint32_t))(uintptr_t)(vtbl + 0x28);
        fn(obj, *(uint32_t*)(arg0 + 0x38));
    }
    i++;
} while (i < 4);
}
