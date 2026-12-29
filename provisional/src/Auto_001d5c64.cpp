// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0058aa18(void*, void*);
void* FUN_004796c0(void*);
void* FUN_00479724(void*);
void FUN_0017d930(void*, void*);
void FUN_001b9e24(void*, void*);
extern uint32_t g_001d5d64;
extern uint32_t g_001d5d68[2];
extern uint32_t g_001d5d70[2];
extern "C" void Auto_001d5c64(void* arg0) __asm__("Auto_001d5c64");
extern "C" void Auto_001d5c64(void* arg0) {
uint8_t* o = (uint8_t*)arg0;
FUN_0058aa18((void*)(o + 0x110), (void*)(o + 0x2e0));
void* head = *(void**)(o + 0x120);
void* node = *(void**)head;
int found = 0;
while (node != head) {
    void* a = FUN_004796c0((void*)((uint8_t*)node + 8));
    void* b = FUN_004796c0((void*)(o + 0x2e0));
    if (a == b) {
        node = *(void**)node;
        continue;
    }
    void* c = FUN_00479724((void*)((uint8_t*)node + 8));
    void* d = FUN_00479724((void*)(o + 0x2e0));
    if (c == d) {
        FUN_0017d930((void*)(o + 0x2e0), (void*)((uint8_t*)node + 8));
        found = 1;
        break;
    }
    node = *(void**)node;
}
if (found) {
    *(uint32_t*)(o + 0x2c0) = 4;
    uint32_t tmp[4];
    tmp[0] = g_001d5d64;
    tmp[1] = g_001d5d68[0];
    tmp[2] = g_001d5d68[1];
    tmp[3] = (uint32_t)0x001d5d6c;
    FUN_001b9e24((void*)o, (void*)tmp);
} else {
    uint32_t tmp[4];
    tmp[0] = g_001d5d64;
    tmp[1] = g_001d5d70[0];
    tmp[2] = g_001d5d70[1];
    tmp[3] = (uint32_t)0x001d5d6c;
    FUN_001b9e24((void*)o, (void*)tmp);
}
}
