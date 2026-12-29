// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0040571c(void*);
int32_t FUN_0040555c(void*);
int32_t FUN_004058b4(void*);
void FUN_0040373c(void*);
extern "C" int32_t Auto_004054d0(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_004054d0");
extern "C" int32_t Auto_004054d0(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
if (*(uint8_t*)(self + 8) != 0) {
    uint8_t* p = *(uint8_t**)(self + 0x20);
    *(uint8_t*)(p + 0x49) = 0;
    return 1;
}
{
    uint8_t state = *(uint8_t*)(self + 0x24);
    int32_t result;
    if (state == 0) {
        result = FUN_0040571c(arg0);
    } else if (state == 1) {
        result = FUN_0040555c(arg0);
    } else if (state == 2) {
        result = FUN_004058b4(arg0);
    } else {
        result = 1;
    }
    if (result != 0) {
        FUN_0040373c(arg0);
        uint8_t* p = *(uint8_t**)(self + 0x20);
        *(uint8_t*)(p + 0x49) = 0;
    }
}
return 1;
}
