// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_002c23dc(void*);
void sub_002c2ea4(void*, uint32_t, uint32_t);
extern "C" void Auto_002bb12c(uint32_t* arg0) __asm__("Auto_002bb12c");
extern "C" void Auto_002bb12c(uint32_t* arg0) {
uint8_t* p = (uint8_t*)arg0;
if (*(uint8_t*)(p + 0x10) != 0) {
    void* cur = *(void**)(p + 8);
    void* end = (void*)(p + 8);
    if (cur != end) {
        do {
            void* next = *(void**)cur;
            sub_002c23dc((void*)((uint8_t*)cur - 0x1b0));
            cur = next;
            end = (void*)(p + 8);
        } while (cur != end);
    }
    uint32_t a = *(uint32_t*)(p + 0x18);
    uint32_t b = *(uint32_t*)(p + 0x1c);
    sub_002c2ea4(arg0, a, b);
    *(uint8_t*)(p + 0x10) = 0;
}
}
