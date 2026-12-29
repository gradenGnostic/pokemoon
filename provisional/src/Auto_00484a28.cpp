// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00100c78(void*, void*, uint32_t);
extern "C" uint8_t* Auto_00484a28(void* arg0, void* arg1, uint32_t arg2) __asm__("Auto_00484a28");
extern "C" uint8_t* Auto_00484a28(void* arg0, void* arg1, uint32_t arg2) {
void** vtbl = *(void***)arg0;
void* begin = ((void*(*)(void*))vtbl[2])(arg0);
uint32_t size = (uint32_t)((void*(*)(void*))vtbl[3])(arg0);
uint8_t* end = (uint8_t*)begin + size;
uint8_t* res = (uint8_t*)0;
if (arg1 != 0 && begin != 0) {
    uint8_t* p = (uint8_t*)begin;
    for (;;) {
        uint8_t* next = p + 2 + p[1];
        if (next > end) break;
        if (p[0] == 0xDD && FUN_00100c78(p + 2, arg1, 3) == 0 && p[5] == (uint8_t)arg2) res = p;
        p = next;
        if (p + 2 + p[1] > end) break;
    }
}
return res;
}
