// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_00453334(void* arg0, uint32_t arg1) __asm__("Auto_00453334");
extern "C" void* Auto_00453334(void* arg0, uint32_t arg1) {
uint8_t* l_root = *(uint8_t**)((uint8_t*)arg0 + 0xF8);
if (l_root == 0) {
    return (void*)0;
}
uint8_t* l_head = *(uint8_t**)l_root;
uint8_t* l_end = l_head;
uint8_t* l_node = *(uint8_t**)(l_head + 4);
uint32_t l_idx = 0;
if (l_node == l_end) {
    return (void*)0;
}
for (;;) {
    if (l_idx == arg1) {
        return (void*)(l_node + 8);
    }
    l_node = *(uint8_t**)(l_node + 4);
    l_idx++;
    if (l_node == l_end) {
        return (void*)0;
    }
}
}
