// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0036e348(void* arg0);
extern void FUN_003726b8(void* arg0);
extern void FUN_0036e434(void* arg0);
extern "C" void Auto_00372800(void* arg0) __asm__("Auto_00372800");
extern "C" void Auto_00372800(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
uint8_t* node = 0;
uint8_t* lock = 0;
if (((*(uint32_t*)(base + 0x6c)) & 1u) != 0) {
    lock = base + 0x50;
    FUN_0036e348(lock);
}
if (*(base + 0x4c) == 1) {
    node = base + 0x94;
    *(uint32_t*)(node + 0) = 0;
    *(uint32_t*)(node + 4) = 0;
    *(uint32_t*)(node + 8) = 0;
    *(uint32_t*)(node + 0xc) = 0;
} else {
    node = *(uint8_t**)(base + 0x18);
    if (node != 0) {
        *(uint32_t*)(node + 0) = 0;
        *(uint32_t*)(node + 4) = 0;
        *(uint32_t*)(node + 8) = 0;
        *(uint32_t*)(node + 0xc) = 0;
    }
}
*(uint32_t*)(node + 8) = *(uint32_t*)(base + 0x1c) - 0xa4u;
FUN_003726b8(base);
if (lock != 0) {
    FUN_0036e434(lock);
}
}
