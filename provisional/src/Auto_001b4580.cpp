// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_001b46a8;
extern uint32_t DAT_001b46ac;
void* FUN_0017cad8(void* arg0);
void FUN_00100f1c(void* arg0, const void* arg1, uint32_t arg2, uint32_t arg3);
void FUN_00190d74(void* arg0);
void* FUN_00236b18(void* arg0);
void* FUN_001b9ee8(void* arg0);
extern "C" void* Auto_001b4580(void* arg0) __asm__("Auto_001b4580");
extern "C" void* Auto_001b4580(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
*(uint32_t*)base = DAT_001b46a8;
uint8_t* p = (uint8_t*)FUN_0017cad8(base + 0x168);
uint8_t* self = p - 0x168;
FUN_00100f1c(p - 0x50, (const void*)(uintptr_t)DAT_001b46ac, 0x14u, 3u);
uint8_t* list = self + 0xcc;
uint8_t* sentinel = *(uint8_t**)(self + 0xdc);
if (sentinel != 0) {
    uint8_t* node = *(uint8_t**)sentinel;
    if (node != sentinel) {
        do {
            uint8_t* cur_sentinel = *(uint8_t**)(list + 0x10);
            uint8_t* next;
            if (node != cur_sentinel) {
                uint8_t* prev = *(uint8_t**)(node + 4);
                next = *(uint8_t**)node;
                *(uint8_t**)prev = next;
                *(uint8_t**)(next + 4) = prev;
                *(uint32_t*)(list + 0x14) = *(uint32_t*)(list + 0x14) - 1u;
                *(uint8_t**)node = *(uint8_t**)(list + 4);
                *(uint8_t**)(list + 4) = node;
            } else {
                next = cur_sentinel;
            }
            node = next;
        } while (node != sentinel);
    }
    {
        uint8_t* s = *(uint8_t**)(list + 0x10);
        uint8_t* v = *(uint8_t**)(list + 4);
        *(uint8_t**)s = v;
        *(uint8_t**)(list + 4) = s;
    }
    uint8_t* it = *(uint8_t**)list;
    while (it != 0) {
        uint8_t* next_it = *(uint8_t**)it;
        *(uint8_t**)list = next_it;
        FUN_00190d74(*(void**)(it + 8));
        FUN_00190d74(it);
        it = *(uint8_t**)list;
    }
    *(uint32_t*)(list + 4) = 0u;
    *(uint32_t*)(list + 8) = 0u;
    *(uint32_t*)(list + 0xc) = 0u;
}
void* r = FUN_00236b18(list - 0x44);
return FUN_001b9ee8((uint8_t*)r - 0x20 - 0x68);
}
