// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_0025f108(uint8_t* arg0, int32_t arg1);
extern "C" void Auto_002b8cf8(uint8_t* arg0, int32_t arg1) __asm__("Auto_002b8cf8");
extern "C" void Auto_002b8cf8(uint8_t* arg0, int32_t arg1) {
uint8_t* self = arg0;
int32_t count = *(int32_t*)(self + 8);
int32_t i = 0;
while (count > i) {
    uint8_t* entry = (uint8_t*)(uintptr_t)*(uint32_t*)(self + ((uint32_t)i * 4));
    if (entry != 0) {
        int32_t mode = 0;
        if (arg1 == 1) {
            mode = 1;
        } else if (arg1 == 2) {
            mode = 2;
        }
        sub_0025f108(entry, mode);
    }
    count = *(int32_t*)(self + 8);
    i = i + 1;
}
}
