// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0058b294(uint32_t* arg0) __asm__("Auto_0058b294");
extern "C" void Auto_0058b294(uint32_t* arg0) {
uint32_t* L = arg0;
uint32_t sentinel = L[4];
uint32_t cur = ((uint32_t*)(uintptr_t)sentinel)[0];
if (cur == sentinel) return;
while (cur != sentinel) {
    uint32_t* node = (uint32_t*)(uintptr_t)cur;
    uint32_t next = node[0];
    uint32_t prev = node[1];
    ((uint32_t*)(uintptr_t)prev)[0] = next;
    ((uint32_t*)(uintptr_t)next)[1] = prev;
    L[5] = L[5] - 1;
    uint32_t* obj = (uint32_t*)(uintptr_t)node[2];
    ((void(*)(void*))obj[0])((void*)(uintptr_t)(node + 2));
    uint32_t freeHead = L[1];
    node[0] = freeHead;
    L[1] = cur;
    cur = next;
}
}
