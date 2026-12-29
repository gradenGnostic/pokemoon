// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void fn_0x0024e4ac(void*, void*, uint32_t);
extern "C" void* Auto_00555e90(void* arg0) __asm__("Auto_00555e90");
extern "C" void* Auto_00555e90(void* arg0) {
void* base = arg0;
uint8_t* sentinel = (uint8_t*)base + 8;
uint32_t flag = *(uint32_t*)((uint8_t*)base + 0x10);
if (flag != 0) {
    void* node = *(void**)(sentinel + 4);
    while (node != (void*)sentinel) {
        void* next = *(void**)((uint8_t*)node + 4);
        void* head = *(void**)(sentinel + 8);
        fn_0x0024e4ac(head, node, 1);
        node = next;
    }
    *(uint32_t*)(sentinel + 8) = 0;
    *(void**)sentinel = (void*)sentinel;
    *(void**)(sentinel + 4) = (void*)sentinel;
}
return base;
}
