// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00242aa8;
extern uint32_t DAT_00242aac;
extern uint32_t DAT_00242ab0;
void FUN_002feaa8(void*);
extern "C" void Auto_00242a10(uint32_t* arg0) __asm__("Auto_00242a10");
extern "C" void Auto_00242a10(uint32_t* arg0) {
uint8_t* base = (uint8_t*)arg0;
uint32_t* ip = *(uint32_t**)(base + 0xd8);
*(uint32_t*)base = DAT_00242aa8;
if (ip != 0) {
    uint32_t* counter = (uint32_t*)((uint8_t*)ip + 4);
    uint32_t old = *counter;
    *counter = old - 1;
    if (old - 1 == 0) {
        if (*(uint8_t*)((uint8_t*)ip + 8) == 0) {
            *(uint8_t*)((uint8_t*)ip + 8) = 1;
            uint32_t* vtable = *(uint32_t**)ip;
            void (*fn)(uint32_t*) = (void(*)(uint32_t*))vtable[1];
            fn(ip);
        }
    }
}
*(uint32_t*)base = DAT_00242ab0;
*(uint32_t*)(base + 4) = 0;
*(uint32_t*)(base + 0x90) = DAT_00242aac;
void (*fn2)(uint8_t*) = *(void(**)(uint8_t*))((uint8_t*)base - 8);
uint8_t* p2 = (uint8_t*)base - 8;
if (fn2 != 0) fn2(p2); else FUN_002feaa8(p2);
}
