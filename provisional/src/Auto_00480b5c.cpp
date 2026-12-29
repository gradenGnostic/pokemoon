// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00245a60();
extern "C" uint32_t Auto_00480b5c(void* arg0) __asm__("Auto_00480b5c");
extern "C" uint32_t Auto_00480b5c(void* arg0) {
uint8_t flag = *(uint8_t*)0x00480C08;
if (flag != 0) {
    void* r4 = (uint8_t*)FUN_00245a60() + 0x50;
    ((void(*)(void*))(*(void***)r4)[2])(r4);
    void* obj = *(void**)((uint8_t*)arg0 + 0x124);
    uint32_t nonzero = 0;
    if (obj != 0) nonzero = ((uint32_t(*)(void*))(*(void***)obj)[0x2c / 4])(obj);
    ((void(*)(void*))(*(void***)r4)[3])(r4);
    return nonzero != 0 ? 1u : 0u;
} else {
    void* obj = *(void**)((uint8_t*)arg0 + 0x124);
    if (obj != 0) {
        uint32_t r = ((uint32_t(*)(void*))(*(void***)obj)[0x2c / 4])(obj);
        if (r != 0) return 1u;
    }
    return 0u;
}
}
