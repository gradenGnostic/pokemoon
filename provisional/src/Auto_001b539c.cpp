// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001b539c(uint32_t* arg0) __asm__("Auto_001b539c");
extern "C" void Auto_001b539c(uint32_t* arg0) {
while (*(uint32_t*)((uint8_t*)arg0 + 0x60) != 0) {
    uint32_t* curp = *(uint32_t**)((uint8_t*)arg0 + 0x5C);
    uint32_t* node = (uint32_t*)(uintptr_t)curp[0];
    uint32_t* payload = (uint32_t*)(uintptr_t)node[2];
    if (payload != 0) {
        ((void (*)(uint32_t*))*(uint32_t*)((*(uint32_t*)payload) + 4))(payload);
    }
    if (node == *(uint32_t**)((uint8_t*)arg0 + 0x5C)) {
        continue;
    }
    uint32_t* next = (uint32_t*)(uintptr_t)node[0];
    uint32_t* prev = (uint32_t*)(uintptr_t)node[1];
    prev[0] = (uint32_t)(uintptr_t)next;
    next[1] = (uint32_t)(uintptr_t)prev;
    uint32_t* container = (uint32_t*)((uint8_t*)arg0 + 0x4C);
    container[0x14 / 4] = container[0x14 / 4] - 1;
    node[0] = container[1];
    container[1] = (uint32_t)(uintptr_t)node;
}
return;
}
