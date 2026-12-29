// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0025abc8(void* arg0);
extern void FUN_002b9a18(void* arg0, void* arg1);
extern "C" void* Auto_002b9834(void* arg0) __asm__("Auto_002b9834");
extern "C" void* Auto_002b9834(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
if (*(uint8_t*)(self + 0x1f6) == 1) {
    uint32_t tmp[4];
    tmp[0] = 0;
    tmp[1] = 0;
    FUN_0025abc8((void*)(tmp + 2));
    tmp[0] = tmp[2];
    tmp[1] = tmp[3];
    int32_t count = *(int32_t*)(self + 0x1c0);
    int32_t cap = *(int32_t*)(self + 0x1bc);
    if (count < cap) {
        uint8_t* buf = (uint8_t*)(uintptr_t)*(uint32_t*)(self + 0x1b8);
        *(uint32_t*)(buf + count * 8) = tmp[0];
        *(uint32_t*)(buf + count * 8 + 4) = tmp[1];
        *(int32_t*)(self + 0x1c0) = count + 1;
    }
    FUN_002b9a18(arg0, (void*)tmp);
}
return arg0;
}
