// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00373278(uint32_t* arg0) __asm__("Auto_00373278");
extern "C" void Auto_00373278(uint32_t* arg0) {
uint8_t* base = (uint8_t*)arg0;
void* cur = *reinterpret_cast<void**>(base + 4);
while (cur != (void*)arg0) {
    void** node = (void**)cur;
    void* next = node[1];
    node[1] = 0;
    node[0] = 0;
    cur = next;
}
void** p = (void**)(base + 4);
p[0] = (void*)arg0;
p[1] = 0;
*reinterpret_cast<void**>(base) = (void*)arg0;
}
