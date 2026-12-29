// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_display_base[];
extern void* g_displaybuf_alloc;
extern "C" void* Auto_005222dc(uint32_t arg0) __asm__("nngxBindDisplaybuffer");
extern "C" void* Auto_005222dc(uint32_t arg0) {
uint32_t id = arg0;
uint8_t* base = g_display_base;
uint32_t bucket = id & 0x1F;
void** headPtr = (void**)(base + bucket * 4 + 0xA4);
void* node = *headPtr;
while (node != 0 && *(uint32_t*)node != id) node = *(void**)((uint8_t*)node + 0x18);
if (id != 0 && node == 0) {
    if (g_displaybuf_alloc != 0) {
        node = ((void* (*)(uint32_t, uint32_t, uint32_t, uint32_t))g_displaybuf_alloc)(0x10000, 0x100, 0, 0x1C);
    } else {
        node = 0;
    }
    *(uint32_t*)((uint8_t*)node + 4) = 0;
    *(uint32_t*)((uint8_t*)node + 8) = 0;
    *(uint32_t*)((uint8_t*)node + 0xC) = 0;
    *(uint32_t*)((uint8_t*)node + 0x10) = 0;
    *(uint32_t*)((uint8_t*)node + 0x14) = 0;
    *(void**)((uint8_t*)node + 0x18) = 0;
    *(uint32_t*)node = id;
    void* head = *headPtr;
    if (head == 0) {
        *headPtr = node;
    } else if (*(uint32_t*)head > id) {
        *(void**)((uint8_t*)node + 0x18) = head;
        *headPtr = node;
    } else {
        void* cur = head;
        void* nxt = *(void**)((uint8_t*)cur + 0x18);
        while (nxt != 0 && *(uint32_t*)nxt <= id) {
            cur = nxt;
            nxt = *(void**)((uint8_t*)cur + 0x18);
        }
        if (nxt != 0) {
            *(void**)((uint8_t*)cur + 0x18) = node;
            *(void**)((uint8_t*)node + 0x18) = nxt;
        } else {
            *(void**)((uint8_t*)cur + 0x18) = node;
        }
    }
}
uint32_t idx = *(uint32_t*)(base + 0x124);
*(void**)(base + idx * 4 + 0x128) = node;
return node;
}
