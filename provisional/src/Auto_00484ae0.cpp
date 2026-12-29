// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t* FUN_00250bd0(uint32_t* arg0, const uint8_t* arg1);
uint32_t* FUN_00250c14(uint32_t* arg0);
extern "C" uint32_t* Auto_00484ae0(uint32_t* arg0, void* arg1) __asm__("Auto_00484ae0");
extern "C" uint32_t* Auto_00484ae0(uint32_t* arg0, void* arg1) {
typedef uint8_t* (*GetBaseFn)(void*);
typedef uint32_t (*GetSizeFn)(void*);
uint8_t** obj = (uint8_t**)arg1;
uint8_t* base = (*(GetBaseFn*)(*(uint8_t**)obj + 8))(arg1);
const uint8_t* found = 0;
if (base != 0) {
    uint32_t size = (*(GetSizeFn*)(*(uint8_t**)obj + 0xC))(arg1);
    uintptr_t limit = (uintptr_t)base + size;
    uint8_t* cur = base;
    if ((uintptr_t)cur + 2 + (uint32_t)cur[1] <= limit) {
        for (;;) {
            if (cur[0] == 0) {
                found = cur;
            }
            cur = cur + 2 + (uint32_t)cur[1];
            if ((uintptr_t)cur + 2 + (uint32_t)cur[1] > limit) {
                break;
            }
        }
    }
}
if ((found != 0) && (found[1] != 0)) {
    return FUN_00250bd0(arg0, found + 2);
}
return FUN_00250c14(arg0);
}
