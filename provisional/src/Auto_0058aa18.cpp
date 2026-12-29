// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0058aa18(uint32_t* arg0, void* arg1) __asm__("Auto_0058aa18");
extern "C" void Auto_0058aa18(uint32_t* arg0, void* arg1) {
uint32_t* L = arg0;
void* keyPtr = arg1;
uint32_t sentinel = L[4];
uint32_t cur = ((uint32_t*)(uintptr_t)sentinel)[0];
if (cur == sentinel) return;
uint32_t key4 = *(uint32_t*)((uint8_t*)keyPtr + 8);
uint16_t key2 = *(uint16_t*)((uint8_t*)keyPtr + 6);
while (cur != sentinel) {
    uint32_t node = cur;
    uint32_t next = ((uint32_t*)(uintptr_t)node)[0];
    uint8_t* nb = (uint8_t*)(uintptr_t)node;
    uint32_t val4 = *(uint32_t*)(nb + 16);
    uint16_t val2 = *(uint16_t*)(nb + 14);
    if (val4 == key4 && val2 == key2) {
        uint32_t prev = ((uint32_t*)(uintptr_t)node)[1];
        ((uint32_t*)(uintptr_t)prev)[0] = next;
        ((uint32_t*)(uintptr_t)next)[1] = prev;
        L[5] = L[5] - 1;
        uint32_t* obj = (uint32_t*)(uintptr_t)(((uint32_t*)(uintptr_t)node)[2]);
        ((void(*)(void*))obj[0])((void*)(uintptr_t)(((uint32_t*)(uintptr_t)node) + 2));
        uint32_t freeHead = L[1];
        ((uint32_t*)(uintptr_t)node)[0] = freeHead;
        L[1] = node;
    }
    cur = next;
}
}
