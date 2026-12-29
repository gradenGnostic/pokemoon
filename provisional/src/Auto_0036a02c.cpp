// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_00105500(void* arg0, void* arg1);
extern void* FUN_00100050(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
extern uint8_t DAT_0036a138[];
extern uint8_t DAT_0036a13c[];
extern uint8_t DAT_0036a140[];
extern "C" void* Auto_0036a02c(void* arg0, void* arg1, uint8_t* arg2) __asm__("Auto_0036a02c");
extern "C" void* Auto_0036a02c(void* arg0, void* arg1, uint8_t* arg2) {
uint32_t i = 0;
for (;;) {
    uint8_t* base = *(uint8_t**)((uint8_t*)arg0 + 0x24);
    uint32_t count = *(uint32_t*)(base + 0xC0);
    if (i >= count) {
        return (void*)0;
    }
    uint8_t* table = *(uint8_t**)(base + 0xE8);
    uint8_t* entry = table + i * 0x2B0u;
    uint8_t* name = *(uint8_t**)(entry + 0x28) + 0x74;
    uint32_t nlen = 0;
    while (name[nlen] != 0) {
        nlen++;
    }
    if ((uint32_t)arg2[0] == nlen) {
        const uint8_t* a = arg2 + 1;
        const uint8_t* b = name;
        int32_t diff = 0;
        while (1) {
            uint8_t ca = *a;
            uint8_t cb = *b;
            diff = (int32_t)ca - (int32_t)cb;
            if (diff != 0 || ca == 0) {
                break;
            }
            a++;
            b++;
        }
        if (diff == 0) {
            uint8_t* cache = *(uint8_t**)((uint8_t*)arg0 + 0x34);
            uint8_t* obj = *(uint8_t**)(cache + i * 4u);
            if (obj == 0) {
                obj = (uint8_t*)FUN_00105500((void*)DAT_0036a138, arg1);
                if (obj != 0) {
                    obj = (uint8_t*)FUN_00100050((void*)obj, (void*)DAT_0036a13c, 0x190u, 3u);
                    *(uint32_t*)(obj + 0x4B0u) = 0;
                    *(uint32_t*)(obj + 0x4B4u) = 0;
                    uint8_t* tmp = (uint8_t*)FUN_00100050((void*)(obj + 0x4B8u), (void*)DAT_0036a140, 0x134u, 6u);
                    obj = tmp - 0x4B8u;
                    *(uint32_t*)(obj + 0xBF0u) = 0;
                }
                *(uint8_t**)(cache + i * 4u) = obj;
            }
            return (void*)obj;
        }
    }
    i++;
}
}
