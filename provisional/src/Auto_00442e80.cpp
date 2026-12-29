// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_base_00442e80[];
int32_t FUN_00302988(void* arg0);
extern "C" void* Auto_00442e80(void* arg0, uint32_t arg1) __asm__("Auto_00442e80");
extern "C" void* Auto_00442e80(void* arg0, uint32_t arg1) {
uint8_t* base = g_base_00442e80;
if (((*(uint32_t*)(base - 8)) & 1u) == 0u) {
    if (FUN_00302988((void*)(base - 8)) != 0) {
        *(void**)(base + 0x10) = (uint8_t*)arg0 + 0x288;
        *(void**)(base + 0x1C) = (uint8_t*)arg0 + 0x3B8;
        *(void**)(base + 0x28) = (uint8_t*)arg0 + 0x456;
        *(void**)(base + 0x04) = (uint8_t*)arg0 + 0xF9;
        *(void**)(base + 0x58) = (uint8_t*)arg0 + 0x82;
        *(void**)(base + 0x40) = (uint8_t*)arg0 + 0x4;
        *(void**)(base + 0x4C) = (uint8_t*)arg0 + 0xC5;
        *(void**)(base + 0x34) = (uint8_t*)arg0 + 0x51B;
    }
}
uint8_t key = (uint8_t)arg1;
uint32_t i = 0;
while (i < 8) {
    if (base[i * 12] == key) {
        return (void*)(base + arg1 * 12);
    }
    if (base[i * 12 + 12] == key) {
        return (void*)(base + arg1 * 12);
    }
    i += 2;
}
return (void*)0;
}
