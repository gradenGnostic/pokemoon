// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_003022a4;
extern void sub_3021ba(void* container, uint32_t count, void* value);
extern void** sub_3022cc(void* container, uint32_t index);
extern "C" void Auto_00302228(void* arg0, void* arg1, uint32_t* arg2, void* arg3) __asm__("Auto_00302228");
extern "C" void Auto_00302228(void* arg0, void* arg1, uint32_t* arg2, void* arg3) {
uint8_t* p1 = (uint8_t*)arg0;
uint8_t* p2 = (uint8_t*)arg1;
uint32_t* p3 = (uint32_t*)arg2;
if ((*(uint32_t*)(p2 + 8) & 1u) == 0) {
    if (p3[0] == 0) {
        g_003022a4 = g_003022a4 + 1u;
        p3[0] = g_003022a4;
    }
    uintptr_t** vt = *(uintptr_t***)p2;
    ((void (*)(void*, void*))vt[2])((void*)p2, (void*)p1);
    *(uint32_t*)(p2 + 8) = *(uint32_t*)(p2 + 8) | 1u;
}
uint32_t id = p3[0];
uint8_t* base = *(uint8_t**)p1;
uint8_t* container = base + 8;
uint32_t limit = *(uint32_t*)(container + 4);
if (limit <= id) {
    uint32_t zero = 0;
    sub_3021ba((void*)container, id + 1u, (void*)&zero);
}
void** slot = sub_3022cc((void*)(*(uint8_t**)p1 + 8), id);
uint8_t* old = (uint8_t*)slot[0];
if (old != 0) {
    uint32_t c = *(uint32_t*)(old + 0x0C) - 1u;
    *(uint32_t*)(old + 0x0C) = c;
    if (c == 0) {
        uintptr_t** vt2 = *(uintptr_t***)old;
        ((void (*)(void*))vt2[1])((void*)old);
    }
}
*(uint32_t*)(p2 + 0x0C) = *(uint32_t*)(p2 + 0x0C) + 1u;
slot = sub_3022cc((void*)(*(uint8_t**)p1 + 8), id);
slot[0] = (void*)p2;
}
