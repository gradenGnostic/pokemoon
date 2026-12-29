// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fun_56c7d0(uint32_t*, void*, uint32_t*, uint32_t*);
void fun_190d74(void*);
extern "C" void* Auto_004ab4c8(void* arg0) __asm__("Auto_004ab4c8");
extern "C" void* Auto_004ab4c8(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
uint32_t node = *(uint32_t*)(p + 0x10);
if (node != 0) {
    uint32_t sp0 = *(uint32_t*)((uint8_t*)(uintptr_t)node + 8);
    uint32_t sp_node = node;
    void* sp8;
    fun_56c7d0((uint32_t*)&sp8, arg0, &sp0, &sp_node);
    uint32_t node2 = *(uint32_t*)(p + 0x10);
    uint32_t old_field = *(uint32_t*)(p + 4);
    *(uint32_t*)((uint8_t*)(uintptr_t)node2 + 0x0c) = old_field;
    *(uint32_t*)(p + 4) = node2;
    uint32_t head = *(uint32_t*)p;
    while (head != 0) {
        uint32_t cur = head;
        head = *(uint32_t*)((uint8_t*)(uintptr_t)cur);
        *(uint32_t*)p = head;
        uint32_t field8 = *(uint32_t*)((uint8_t*)(uintptr_t)cur + 8);
        fun_190d74((void*)(uintptr_t)field8);
        fun_190d74((void*)(uintptr_t)cur);
    }
}
return arg0;
}
