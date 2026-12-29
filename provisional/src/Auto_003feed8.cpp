// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00483fb0(const uint8_t* arg0);
uint8_t* FUN_001d1e58(uint8_t* arg0);
extern "C" void Auto_003feed8(uint8_t* arg0, const uint8_t* arg1) __asm__("Auto_003feed8");
extern "C" void Auto_003feed8(uint8_t* arg0, const uint8_t* arg1) {
uint8_t* obj;
uint32_t tmp[3];
uint32_t res;
arg0[5] = 0;
*(uint32_t*)(arg0 + 0x28) = 0;
if (*(arg1 + 0x10) == 4) {
    obj = *(uint8_t**)(arg0 + 0x14);
    if (obj != 0) {
        ((void (*)(uint8_t*))*(uintptr_t*)(*(uint8_t**)obj + 0x1c))(obj);
    }
    return;
}
tmp[0] = *(const uint32_t*)(arg1 + 0x38);
tmp[1] = *(const uint32_t*)(arg1 + 0x3c);
tmp[2] = *(const uint32_t*)(arg1 + 0x40);
res = FUN_00483fb0((const uint8_t*)tmp);
obj = *(uint8_t**)(arg0 + 0x14);
if (res != 0) {
    if (obj != 0) {
        ((void (*)(uint8_t*))*(uintptr_t*)(*(uint8_t**)obj + 0x2c))(obj);
    }
} else {
    if (obj != 0) {
        uint8_t* r;
        r = FUN_001d1e58((uint8_t*)tmp);
        ((void (*)(uint8_t*, uint8_t*, uint8_t*))*(uintptr_t*)(*(uint8_t**)obj + 0x20))(obj, (uint8_t*)tmp, r);
    }
}
arg0[5] = 0;
}
