// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00572c00(uint32_t arg0, uint32_t arg1) __asm__("Auto_00572c00");
extern "C" void Auto_00572c00(uint32_t arg0, uint32_t arg1) {
if (arg1 == 0u) return;
uint32_t node = arg1;
do {
    uint32_t child = *(uint32_t*)((uint8_t*)(uintptr_t)node + 12);
    ((void (*)(uint32_t, uint32_t))(uintptr_t)0x00572C00)(arg0, child);
    uint32_t old_head = *(uint32_t*)((uint8_t*)(uintptr_t)arg0 + 4);
    uint32_t sibling = *(uint32_t*)((uint8_t*)(uintptr_t)node + 8);
    *(uint32_t*)((uint8_t*)(uintptr_t)node + 12) = old_head;
    *(uint32_t*)((uint8_t*)(uintptr_t)arg0 + 4) = node;
    node = sibling;
} while (node != 0u);
}
