// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* PTR_005348FC;
uint32_t sub_146778(void* arg0, void* arg1, void* arg2, uint32_t arg3, void* arg4, uint32_t arg5);
extern "C" void* Auto_00534824(void* arg0, void* arg1, void* arg2) __asm__("Auto_00534824");
extern "C" void* Auto_00534824(void* arg0, void* arg1, void* arg2) {
void* cur;
void* node;
void* handler;
void* result;
uint32_t local8;
local8 = 0;
cur = arg2;
if (cur == (void*)0) {
    return (void*)0;
}
while (cur != (void*)0) {
    node = *(void**)cur;
    result = (void*)(uintptr_t)sub_146778(*(void**)((uint8_t*)arg0 + 0x24), *(void**)((uint8_t*)node + 4), *(void**)((uint8_t*)node + 0), 0, &local8, 0);
    if ((uint32_t)(uintptr_t)result == 0) {
        handler = *(void**)((uint8_t*)node + 0x0C);
        if (handler != (void*)0) {
            result = ((void* (*)(void*, void*, uint32_t))handler)(arg0, arg1, local8);
            if (result != (void*)0) {
                return result;
            }
            cur = *(void**)((uint8_t*)cur + 4);
            continue;
        }
    }
    handler = *(void**)((uint8_t*)node + 0x10);
    if (handler == (void*)0) {
        if ((*(uint32_t*)((uint8_t*)node + 8) & 0x2000u) == 0) {
            return PTR_005348FC;
        }
    } else {
        result = ((void* (*)(void*, void*, void*))handler)(arg0, arg1, node);
        if (result == (void*)0) {
            cur = *(void**)((uint8_t*)cur + 4);
            continue;
        }
        if ((*(uint32_t*)((uint8_t*)node + 8) & 0x2000u) == 0) {
            return result;
        }
    }
    cur = *(void**)((uint8_t*)cur + 4);
}
return (void*)0;
}
