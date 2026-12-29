// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_002bfa3c(void* arg0, void* arg1);
extern "C" uint32_t Auto_002bff00(void* arg0, void* arg1) __asm__("Auto_002bff00");
extern "C" uint32_t Auto_002bff00(void* arg0, void* arg1) {
uint8_t flag = *(uint8_t*)((uint8_t*)arg1 + 8);
if (flag == 0) {
    uint32_t val = 0;
    uint8_t mode = *(uint8_t*)((uint8_t*)arg0 + 0x7c);
    if (mode == 0) {
        val = *(uint32_t*)((uint8_t*)arg0 + 0x80);
    } else if (mode == 1) {
        int32_t a = *(int32_t*)((uint8_t*)arg0 + 0x80);
        uint32_t b = *(uint32_t*)((uint8_t*)arg1 + 4);
        int64_t prod = (int64_t)a * (int64_t)(uint32_t)b;
        int64_t q = prod / 1000;
        if (q < 0 || (uint64_t)q > 0xFFFFFFFFULL) {
            val = 0xFFFFFFFFu;
        } else {
            val = (uint32_t)q;
        }
    }
    if (*(uint32_t*)((uint8_t*)arg1 + 0x10) <= val) {
        *(uint8_t*)((uint8_t*)arg0 + 0xf) = 1;
        uint8_t* obj = *(uint8_t**)arg0;
        ((void (*)(void*))(*(void**)(obj + 0x14)))(arg0);
        return 0;
    }
}
FUN_002bfa3c(arg0, arg1);
return 1;
}
