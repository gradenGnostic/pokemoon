// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00466fe0(void*);
void FUN_00466260(void*);
extern "C" void Auto_004728c8(void* arg0) __asm__("Auto_004728c8");
extern "C" void Auto_004728c8(void* arg0) {
uint8_t* obj = (uint8_t*)arg0;
void* r0 = 0;
for (uint32_t i = 0; i < 2; ++i) {
    uint8_t* base = obj + i * 20 + 0x250;
    if (!*(void**)(base + 0x10)) { r0 = 0; continue; }
    void** headSlot = (void**)base;
    void* head = *headSlot;
    r0 = head;
    void* cur = *(void**)((uint8_t*)head + 4);
    if (cur == head) continue;
    while (cur != head) {
        void* data = *(void**)((uint8_t*)cur + 8);
        FUN_00466fe0(data);
        cur = *(void**)((uint8_t*)cur + 4);
        head = *headSlot;
        r0 = head;
    }
}
FUN_00466260(r0);
}
