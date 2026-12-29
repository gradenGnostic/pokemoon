// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00146778(void* arg0, int32_t arg1, int32_t arg2, int32_t arg3, int32_t* arg4, int32_t arg5);
int32_t FUN_00533af0(void* arg0, int32_t* arg1, int32_t arg2);
extern "C" int32_t Auto_00533bb4(void* arg0, int32_t* arg1) __asm__("Auto_00533bb4");
extern "C" int32_t Auto_00533bb4(void* arg0, int32_t* arg1) {
int32_t local_8 = 0;
int32_t i = 1;
for (;;) {
    int32_t base = i * 3;
    void* obj = *(void**)((uint8_t*)arg0 + 0x24);
    int32_t r = FUN_00146778(obj, 0x21, base + 0x13, 0, &local_8, 0);
    if (r == 0) {
        if (FUN_00533af0(arg0, arg1, local_8) != 0) {
            return 0;
        }
    } else {
        return 0;
    }
    obj = *(void**)((uint8_t*)arg0 + 0x24);
    r = FUN_00146778(obj, 0x21, base + 0x14, 0, &local_8, 0);
    if (r == 0) {
        if (FUN_00533af0(arg0, arg1, local_8) != 0) {
            return 0;
        }
    }
    obj = *(void**)((uint8_t*)arg0 + 0x24);
    r = FUN_00146778(obj, 0x21, base + 0x15, 0, &local_8, 0);
    if (r == 0) {
        if (FUN_00533af0(arg0, arg1, local_8) != 0) {
            return 0;
        }
    }
    i = i + 1;
}
}
