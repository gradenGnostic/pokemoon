// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00334ed8(void* arg0, void* arg1);
void* FUN_0057c948(void* arg0, void* arg1, int32_t arg2);
extern uint32_t* PTR_0057b28c;
extern "C" void* Auto_0057b1c8(void* arg0, void* arg1, int32_t arg2) __asm__("Auto_0057b1c8");
extern "C" void* Auto_0057b1c8(void* arg0, void* arg1, int32_t arg2) {
if (arg0 != 0) {
    uint8_t* base = (uint8_t*)arg0;
    uint8_t* vptr = *(uint8_t**)(base + 8);
    uint8_t* (*get_node)(void*) = *(uint8_t* (**)(void*))(vptr + 8);
    uint8_t* node = get_node((void*)(base + 8));
    uint8_t* found = 0;
    if (node != 0) {
        uint32_t target = *PTR_0057b28c;
        uint8_t* it = node;
        while (it != 0) {
            if (*(uint32_t*)it == target) {
                found = it;
                break;
            }
            it = *(uint8_t**)(it + 4);
        }
    }
    if ((found != 0) && (*(void**)(base + 0xB4) != 0)) {
        FUN_00334ed8(*(void**)((uint8_t*)arg1 + 4), arg0);
    }
}
void* v = *(void**)((uint8_t*)arg0 + 0x10);
if ((arg2 != 0) && (v != 0)) {
    return FUN_0057c948(v, arg1, (int32_t)arg2 - 1);
}
return v;
}
