// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_004720d4(void* arg0) __asm__("Auto_004720d4");
extern "C" void Auto_004720d4(void* arg0) {
uint8_t* obj = (uint8_t*)arg0;
if (*(uint32_t*)(obj + 0x14) == 0) return;
uint8_t* p = obj + 4;
void* cur = *(void**)((uint8_t*)*(void**)p + 4);
while (true) {
    void* h = *(void**)p;
    if (cur == h) break;
    void* prev = *(void**)cur;
    void* next = *(void**)((uint8_t*)cur + 4);
    *(void**)((uint8_t*)prev + 4) = next;
    *(void**)next = prev;
    *((uint8_t*)cur + 0x258) = 0;
    *(void**)cur = 0;
    *(void**)((uint8_t*)cur + 4) = 0;
    uint32_t* cnt = (uint32_t*)(p + 0x10);
    *cnt = *cnt - 1;
    cur = next;
}
}
