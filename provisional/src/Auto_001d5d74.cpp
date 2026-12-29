// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0058aa18(void*, void*);
uint32_t FUN_004796c0(void*);
uint32_t FUN_00479724(void*);
void FUN_0017d930(void*, void*);
void FUN_001b9e24(void*, uint32_t*);
extern "C" void Auto_001d5d74(void* arg0) __asm__("Auto_001d5d74");
extern "C" void Auto_001d5d74(void* arg0) {
FUN_0058aa18((uint8_t*)arg0 + 0x110, (uint8_t*)arg0 + 0x2e0);
void* list = *(void**)((uint8_t*)arg0 + 0x120);
void* node = *(void**)list;
bool removed = false;
if (node != list) {
    do {
        if (FUN_004796c0((uint8_t*)node + 8) != FUN_004796c0((uint8_t*)arg0 + 0x2e0)) {
            node = *(void**)node;
            if (node == list) break;
            continue;
        }
        if (FUN_00479724((uint8_t*)node + 8) == FUN_00479724((uint8_t*)arg0 + 0x2e0)) {
            node = *(void**)node;
            if (node == list) break;
            continue;
        }
        FUN_0017d930((uint8_t*)arg0 + 0x2e0, (uint8_t*)node + 8);
        removed = true;
        break;
    } while (true);
}
if (removed) {
    *(uint32_t*)((uint8_t*)arg0 + 0x2c0) = 5;
    uint32_t sp[4];
    sp[0] = *(uint32_t*)0x001D5E74;
    uint32_t* g = (uint32_t*)0x001D5E78;
    sp[1] = g[0];
    sp[2] = g[1];
    sp[3] = 0x001D5E7C;
    FUN_001b9e24(arg0, sp);
} else {
    uint32_t sp[4];
    sp[0] = *(uint32_t*)0x001D5E74;
    uint32_t* g = (uint32_t*)0x001D5E80;
    sp[1] = g[0];
    sp[2] = g[1];
    sp[3] = 0x001D5E7C;
    FUN_001b9e24(arg0, sp);
}
}
